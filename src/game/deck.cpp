#include <iostream>
#include "deck.h"

std::size_t Deck::size() const
{
    return queue.size();
}

bool Deck::empty() const
{
    return queue.size() == 0;
}

auto Deck::begin() const
{
    return queue.begin();
}

auto Deck::end() const 
{
    return queue.end();
}

auto Deck::cbegin() const
{
    return queue.begin();
}

auto Deck::cend() const
{
    return queue.end();
}

std::unique_ptr<Card> Deck::front()
{
    auto card = std::move(queue.front());
    queue.pop_front();

    return card;
}

void Deck::add_to_bottom(std::unique_ptr<Card> card)
{
    queue.push_back(card);
}

std::pair<Deck, Deck> Deck::split() {
    Deck a, b;

    size_t half = queue.size() / 2;

    std::move(
        std::make_move_iterator(queue.begin()),
        std::make_move_iterator(queue.begin() + half),
        std::back_inserter(a.queue)
    );

    std::move(
        std::make_move_iterator(queue.begin() + half),
        std::make_move_iterator(queue.end()),
        std::back_inserter(b.queue)
    );

    queue.clear();

    return {std::move(a), std::move(b)};
}

std::ostream &operator<<(std::ostream &os, const Deck &deck)
{
    for (auto& card : deck)
        os << card->Value() << ", ";
    os << "\n";
}