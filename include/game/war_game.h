#pragma once

#include "deck.h"
#include "file_writer.h"

class WarGame {
private:
    FileWriter writer;
    Deck player_a, player_b;
    int round;
    void play_round();

public:
    WarGame() = default;
    ~WarGame() = default;
    WarGame(std::unique_ptr<Deck> deck, const std::string& out_path);

    void play();
};