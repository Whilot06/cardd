#ifndef CARD_GUDINGDAO_H
#define CARD_GUDINGDAO_H

#include "card.h"//包含基类Card
#include "mainwindow.h"//包含Player结构体定义

class Card_Gudingdao:public Card
{
public:
    Card_Gudingdao();//构造函数

    //基类函数
    void onDraw(Player* owner) override;
    /*void onEquip(Player* owner) override;*/
    void onDiscard(Player* owner) override;

    bool shouldTriggerWhenAttacking(Player* owner) const override;
    int onTriggerWhenAttacking(Player*owner) override;

    bool shouldTriggerWhenDamaged(Player* owner, int incomingDamage,int currentShield) const override;
    bool onTriggerWhenDamaged(Player*owner,int& incomingDamage) override;

private:
    static const int DAMAGE_BONUS=1;

};

#endif // CARD_GUDINGDAO_H
