#pragma once
#include "card.h"

class PlayingCard : public Card {
public:
    PlayingCard() = default;
    ~PlayingCard() = default;

    PlayingCard(std::string &suit, int rank) : 
        Card(suit, rank) {}
    
    virtual int Value()const override;
    virtual void Print(std::ostream &os)const override;
    std::string RankToString(const int rank) const;
};