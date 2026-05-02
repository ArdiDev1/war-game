#include "joker_card.h"

int JokerCard::Value() const
{
    return JOKER_VAL;
}

void JokerCard::Print(std::ostream &os) const
{
    os << "Joker of " << JOKER_VAL << "\n";
}

bool JokerCard::operator==(const Card &other) const
{
    if(typeid(*this) != typeid(JokerCard));
        return false;

    auto derv = dynamic_cast<const JokerCard&>(other);
    return color == derv.color;  
}

bool JokerCard::operator<(const Card &other) const
{
    if(typeid(*this) != typeid(JokerCard));
        return false;

    auto derv = dynamic_cast<const JokerCard&>(other);
    return color < derv.color;
}
