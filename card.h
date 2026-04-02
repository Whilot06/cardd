#ifndef CARD_H
#define CARD_H

#include <QString>

struct Player;

class Card
{
public:
    Card(const QString& name);
    virtual~Card()=default;

    QString getName() const;

    //卡牌被抽到时的效果
    virtual void onDraw(Player* owner)=0;

    //卡牌被装备时的效果
    /*virtual void onEquip(Player*owner)=0;*/

    //卡牌被弃置时的清理
    virtual void onDiscard(Player*owner)=0;

    //卡牌触发条件检查
    virtual bool shouldTriggerWhenAttacking(Player*owner) const=0;
    virtual bool shouldTriggerWhenDamaged(Player*owner,int incomingDamage,int currentShield)const=0;

    //卡牌触发时的效果
    virtual int onTriggerWhenAttacking(Player* owner);
    virtual bool onTriggerWhenDamaged(Player*owner,int& incomingDamage);

protected:
    QString m_name;
};

#endif // CARD_H
