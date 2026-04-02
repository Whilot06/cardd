#include "card.h"

Card::Card(const QString& name)
    :m_name(name)
{

}

QString Card::getName()const
{
    return m_name;
}

void Card::onDraw(Player* owner)
{
    // 默认什么也不做
}

/*void Card::onEquip(Player* owner)
{
    // 默认什么也不做
}*/

void Card::onDiscard(Player* owner)
{
    // 默认什么也不做
}

bool Card::shouldTriggerWhenAttacking(Player* owner) const
{
    return false;  // 默认不触发
}

int Card::onTriggerWhenAttacking(Player* owner)
{
    return 0;  // 默认没有加成
}

bool Card::shouldTriggerWhenDamaged(Player* owner, int incomingDamage, int currentShield) const
{
    return false;  // 默认不触发
}

bool Card::onTriggerWhenDamaged(Player* owner, int& incomingDamage)
{
    return false;  // 默认不免疫伤害
}