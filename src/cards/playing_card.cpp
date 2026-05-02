#include "playing_card.h"

int PlayingCard::Value() const
{
    return rank;
}

void PlayingCard::Print(std::ostream &os) const
{
    os << rank << " of " << suit_map[rank][0];
}

std::string PlayingCard::RankToString(const int rank) const
{
    return suit_map[rank];
}
