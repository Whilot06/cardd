#include "card_smallshield.h"

Card_SmallShield::Card_SmallShield()
    :Card("小圆盾")
{

}

void Card_SmallShield::onDraw(Player* owner)
{
    isActive=true;
}

/*void Card_SmallShield::onEquip(Player*owner)
{
    isActive=true;
}*/

void Card_SmallShield::onDiscard(Player*owner)
{
    isActive=false;
}

bool Card_SmallShield::shouldTriggerWhenAttacking(Player* owner) const
{
    return false;  // 小圆盾攻击时不生效
}

int Card_SmallShield::onTriggerWhenAttacking(Player* owner)
{
    return 0;  // 无攻击加成
}

bool Card_SmallShield::shouldTriggerWhenDamaged(Player* owner, int incomingDamage, int currentShield) const
{
    // 小圆盾触发条件：1.可用 2.伤害大于当前护盾
    return isActive && (incomingDamage > currentShield);
}

bool Card_SmallShield::onTriggerWhenDamaged(Player* owner, int& incomingDamage)
{
    // 免疫所有伤害
    isActive = false;  // 使用后失效
    incomingDamage = 0;  // 将伤害设为0
    return true;  // 返回true表示免疫了伤害
}


