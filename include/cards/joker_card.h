#pragma once 
#include "card.h"

#define VALUE = 14;

class JokerCard final: public Card  {
    std::string color;
public:
    JokerCard() = default;
    explicit JokerCard(std::string &color) : color(color) {}

    virtual int Value()const override;
    virtual void Print(std::ostream &os)const override;

    virtual bool operator==(const Card& other)const override;
    virtual bool operator<(const Card& other)const override;
};