#include "card.h"
#include "face_card.h"
#include "playing_card.h"

#include <iostream>

std::ostream &operator<<(std::ostream &os, const Card &card)
{
    card.Print(os);
    return os;
}

bool Card::operator==(const Card &other) const
{
    if(typeid(*this) == typeid(other))
        return suit == other.suit && rank == other.rank;
    
    return false;
}

bool Card::operator<(const Card &other) const
{
    return rank < other.rank;
}
