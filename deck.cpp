#include "deck.h"
#include"card_gudingdao.h"
#include"card_smallshield.h"
#include<QRandomGenerator>
#include<algorithm>

Deck::Deck()
{
    initializeDeck();
    shuffleDeck();
}

void Deck::initializeDeck()
{
    //清空牌堆
    cards.clear();
    discardPile.clear();

    //添加卡牌
    cards.append(new Card_Gudingdao());
    cards.append(new Card_SmallShield());
}
Card*Deck::drawCard()
{
    if(cards.isEmpty())//如果牌堆空，就洗牌
    {
        if(!discardPile.isEmpty())
        {
            cards=discardPile;
            discardPile.clear();
            shuffleDeck();
        }
        else
        {
            return nullptr;//没牌可抽
        }
    }
    Card*card=cards.takeLast();//从顶部抽一张
    return card;
}

void Deck::shuffleDeck()
{
    //洗牌算法
    for(int i =0;i<cards.size();++i)
    {
        int j=QRandomGenerator::global()->bounded(cards.size());
        std::swap(cards[i],cards[j]);
    }
}

void Deck::returnCard(Card*card)
{
    //弃牌算法
    if(card)
    {
        discardPile.append(card);
    }
}

int Deck::getRemainingCount() const
{
    return cards.size();
}