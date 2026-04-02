#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QRandomGenerator>
#include "card.h"
#include "card_gudingdao.h"
#include "card_smallshield.h"


MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    //点击按钮→掷骰子
    connect(ui->btnRoll,&QPushButton::clicked,
            this,&MainWindow::rollDice);
    //点击按钮→抽卡
    connect(ui->btnDraw,&QPushButton::clicked,
            this,&MainWindow::drawCard);
    //点击按钮→攻击
    connect(ui->btnAttack,&QPushButton::clicked,
            this,&MainWindow::attack);
    //点击按钮→结束回合
    connect(ui->btnEndTurn,&QPushButton::clicked,this,&MainWindow::endTurn);

    /*//初始玩家数据
    player1=Player();//血量3，护盾0，行动点0，手牌0，抽牌0，血量上限3。
    player2=Player();//同上*/

    //设置当前回合为玩家1（开始回合）
    currentPlayer=&player1;
    //洗牌
    GameDeck.shuffleDeck();
    //更新显示显示
    updateUI();
}

void MainWindow::updateUI()
{
    ui->lblHp1->setText(QString("血量:%1/%2").arg(player1.hp).arg(player1.maxHp));
    ui->lblShield1->setText(QString("护盾:%1").arg(player1.shield));
    ui->lblActionPoint1->setText(QString("行动点：%1").arg(player1.actionPoint));
    ui->lblHand1->setText(QString("手牌: %1").arg(player1.handCards.size()));

    ui->lblHp2->setText(QString("血量:%1/%2").arg(player2.hp).arg(player2.maxHp));
    ui->lblShield2->setText(QString("护盾:%1").arg(player2.shield));
    ui->lblActionPoint2->setText(QString("行动点：%1").arg(player2.actionPoint));
    ui->lblHand2->setText(QString("手牌:%1").arg(player2.handCards.size()));

    if(currentPlayer==&player1)
    {
        ui->lblTurn->setText("当前回合:玩家1");
    }
        else
    {
        ui->lblTurn->setText("当前回合:玩家2");
    }
}

void MainWindow::rollDice()
{
    //检查只摇一次骰子
    if(currentPlayer->hasRolledDice)
    {
        ui->lblLog->setText("本回合已经摇过骰子了，不能再摇");
        return;
    }

    //摇骰子
    int dice = QRandomGenerator::global()->bounded(1,7);
    ui->lblDice1->setText(QString("掷出了%1点").arg(dice));

    //骰子点数=行动点
    currentPlayer->actionPoint=dice;

    //已经摇过骰子了！
    currentPlayer->hasRolledDice=true;

    updateUI();
}

void MainWindow::drawCard()
{
    //检查当前玩家是否有效
    if(!currentPlayer)
    {
        ui->lblLog->setText("当前没有玩家！");
            return;
    }
    //抽牌成本
    int cost = currentPlayer->drawCount+1;
    if(currentPlayer->actionPoint>=cost)
    {
        //扣除行动点
        currentPlayer->actionPoint-=cost;
        //抽牌次数更新
        currentPlayer->drawCount++;
        //随机抽一张牌
        Card*card=GameDeck.drawCard();
        if(card)
        {
            //添加到手牌
            currentPlayer->handCards.append(card);

            //调用卡牌的onDraw
            card->onDraw(currentPlayer);

            //记录日志
            ui->lblLog->setText(QString("%1抽了一张【%4】!消耗%2行动点,剩余%3行动点。")
                           .arg(currentPlayer==&player1?"玩家1":"玩家2")
                           .arg(cost)
                           .arg(currentPlayer->actionPoint)
                           .arg(card->getName()));
        }
        else
        {
            ui->lblLog->setText("牌堆已空！");

        }

        //更新UI
        updateUI();
    }
    else
    {
        ui->lblLog->setText(QString("%1行动点不足!需要%2,当前只有%3。")
                            .arg(currentPlayer==&player1?"玩家1":"玩家2")
                            .arg(cost)
                            .arg(currentPlayer->actionPoint));
    }
}
//攻击代码
void MainWindow::attack()
{
    if(currentPlayer->actionPoint <2)
    {
        ui->lblLog->setText("行动点不足，无法攻击");
            return;
    }
    currentPlayer->actionPoint -= 2;
    Player*target=(currentPlayer== &player1 )? &player2:&player1;

    //检查基础伤害
    int damage=1;

    //检查所有装备牌的攻击加成效果
    for(Card*card:currentPlayer->handCards)
    {
        if(card->shouldTriggerWhenAttacking(currentPlayer))
        {
            int bonus = card->onTriggerWhenAttacking(currentPlayer);
            damage+=bonus;
            if(bonus>0)
            {
                ui->lblLog->setText(QString("【%1】生效，攻击+%2").arg(card->getName()).arg(bonus));
            }
        }
    }

    //调用伤害处理
    takeDamage(target,damage);

    updateUI();
}

//受击代码
void MainWindow::takeDamage(Player*target,int damage)
{
    ui->lblLog->setText(QString("造成%1点伤害").arg(damage));

    //检查所有装备牌的伤害触发效果
    bool damageBlocked=false;
    Card*blockingCard=nullptr;

    for(int i=0;i<target->handCards.size();i++)
    {
        Card*card=target->handCards[i];

        if(card->shouldTriggerWhenDamaged(target,damage,target->shield))
        {
            int originalDamage=damage;
            bool blocked=card->onTriggerWhenDamaged(target,damage);

            if(blocked)
            {
                damageBlocked = true;
                blockingCard = card;

                //从手牌中移除一次性的卡牌
                target->handCards.removeAt(i);
                GameDeck.returnCard(card);

                ui->lblLog->setText(QString("【%1】生效，免疫%2点伤害")
                                        .arg(card->getName())
                                        .arg(originalDamage));
                break;
            }
        }
    }

    if(damageBlocked)
    {
        updateUI();
        return;//伤害被免疫，直接返回
    }

    //结算护盾
    if(target->shield>=damage)
    {
            target->shield -=damage;
            damage=0;
    }
    else
    {
        damage-=target->shield;
        target->shield=0;
    }


    //再扣血
    target->hp-=damage;
    if(target->hp<0)
    {
        target->hp=0;
    }

    //死亡判断
    if(target->hp==0)
    {
        ui->lblLog->setText("游戏结束!");
    }

    updateUI();
}

void MainWindow::endTurn()
{
    //当前玩家剩余行动点转化为护盾，清空行动点
    currentPlayer->shield+=currentPlayer->actionPoint;
    currentPlayer->actionPoint=0;

    //记录当前玩家名字（用于日志）
    QString currentName=(currentPlayer==&player1)?"玩家1" :"玩家2";

    //切换玩家
    if(currentPlayer==&player1)
    {
        currentPlayer=&player2;
    }
    else
    {
        currentPlayer=&player1;
    }

    //新玩家的护盾清零
    currentPlayer->shield=0;

    //新玩家抽牌次数重置为0
    currentPlayer->drawCount=0;

    //新玩家摇骰子次数刷新
    currentPlayer->hasRolledDice=false;

    //更新日志
    QString nextName = (currentPlayer == &player1) ? "玩家1" : "玩家2";
    ui->lblLog->setText(QString("%1 结束回合，%2 开始回合").arg(currentName).arg(nextName));

    updateUI();
}


MainWindow::~MainWindow()
{
    // 归还所有卡牌
    for(Card* card : player1.handCards) {
        GameDeck.returnCard(card);
    }
    for(Card* card : player2.handCards) {
        GameDeck.returnCard(card);
    }

    player1.handCards.clear();
    player2.handCards.clear();

    delete ui;
}
