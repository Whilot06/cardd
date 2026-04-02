#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QRandomGenerator>
#include "card.h"       // 包含 Card 类定义
#include "deck.h"      //  包含 Deck 类定义

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

struct Player
{
    int actionPoint = 0;//行动点数
    int drawCount=0;//摸牌次数
    int hp=3;//血量
    int maxHp=3;//血量上限
    int shield=0;//护盾
    bool hasRolledDice = false;//只摇一次骰子

    //存储玩家持有的手牌
    QVector<Card*>handCards;//手牌
};

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;

private slots:
    void rollDice();//掷骰子
    void drawCard();//摸牌
    void attack();//攻击
    void takeDamage(Player*target,int damage);//受击
    void endTurn();
    void updateUI();



private:
    Ui::MainWindow *ui;

    Player player1;
    Player player2;
    Player*currentPlayer;

    Deck GameDeck;//牌堆

};
#endif // MAINWINDOW_H
