#ifndef CARD_SMALLSHIELD_H
#define CARD_SMALLSHIELD_H

#include"card.h"
#include"mainwindow.h"

class Card_SmallShield:public Card
{
public:
    Card_SmallShield();
    void onDraw(Player* owner) override;
    /*void onEquip(Player* owner)override;*/
    void onDiscard(Player*owner)override;


    bool shouldTriggerWhenAttacking(Player* owner) const override;
    int onTriggerWhenAttacking(Player* owner) override;

    bool shouldTriggerWhenDamaged(Player* owner, int incomingDamage, int currentShield) const override;
    bool onTriggerWhenDamaged(Player* owner, int& incomingDamage) override;


private:
    bool isActive=true;//小圆盾是否可用（一次性的）
};

#endif // CARD_SMALLSHIELD_H
