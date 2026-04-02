#ifndef DECK_H
#define DECK_H

#include <QVector>
#include "card.h"

class Deck
{
public:
    Deck();
    void initializeDeck();//初始化牌堆
    Card*drawCard();//抽一张牌
    void shuffleDeck();//洗牌
    void returnCard(Card*Card);//将牌洗回牌堆
    int getRemainingCount() const;//获取剩余牌数

private:
    QVector<Card*> cards;//牌堆
    QVector<Card*>discardPile;//弃牌堆
};

#endif // DECK_H
