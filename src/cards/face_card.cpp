#include "face_card.h"

void FaceCard::Print(std::ostream &os) const
{
    os << suit_map[rank] << " of " << rank << '\n';
}