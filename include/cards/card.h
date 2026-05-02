#pragma once

#include <ostream>
#include <string>
#include "suit_map.h"

class Card {
protected:
    std::string suit;
    int rank;
public: 
    Card() = default;
    Card(std::string suit, int rank) : suit(suit), rank(rank) {}

    virtual ~Card() = default;

    virtual int Value()const = 0;
    virtual void Print(std::ostream &os)const = 0;

    friend std::ostream& operator<<(std::ostream &os, const Card &card);

    virtual bool operator==(const Card &other)const;
    virtual bool operator<(const Card &other)const;
};