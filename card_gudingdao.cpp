#include "card_gudingdao.h"
#include"mainwindow.h"

Card_Gudingdao::Card_Gudingdao()
    :Card("古锭刀")
{

}

void Card_Gudingdao::onDraw(Player*owner)
{

}

/*void Card_Gudingdao::onEquip(Player*owner)
{

}*/

void Card_Gudingdao::onDiscard(Player*owner)
{

}

bool Card_Gudingdao::shouldTriggerWhenAttacking(Player* owner) const
{
    // 古锭刀在手牌中，攻击时总是生效
    return true;
}

int Card_Gudingdao::onTriggerWhenAttacking(Player* owner)
{
    // 返回攻击加成值
    return DAMAGE_BONUS;  // +1攻击力
}

bool Card_Gudingdao::shouldTriggerWhenDamaged(Player* owner, int incomingDamage, int currentShield) const
{
    // 古锭刀不受伤害时触发
    return false;
}

bool Card_Gudingdao::onTriggerWhenDamaged(Player* owner, int& incomingDamage)
{
    // 古锭刀不受伤害时触发，返回false表示不免疫伤害
    return false;
}