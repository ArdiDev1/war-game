#pragma once

#include <deque>
#include <memory>
#include <cstddef>

#include "card.h"

class Deck {
    std::deque<std::unique_ptr<Card>> queue;
public:
    Deck() = default;
    ~Deck() = default;
    Deck(const Card&) = delete;

    friend std::ostream& operator<<(std::ostream& os, const Deck& deck);
    
    std::unique_ptr<Card> front();
    std::pair<Deck, Deck> split();
    void add_to_bottom(std::unique_ptr<Card> card);

    std::size_t size()const;
    bool empty()const;
    
    auto begin() const;
    auto end() const;

    auto cbegin()const;
    auto cend()const;
};