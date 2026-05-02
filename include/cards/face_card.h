#pragma once 
#include "playing_card.h"

class FaceCard : public PlayingCard  {
public:
    FaceCard() = default;
    FaceCard(std::string suit, int rank) : PlayingCard(suit, rank) {}

    void Print(std::ostream &os)const override final;
};