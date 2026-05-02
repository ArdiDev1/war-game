#include "war_game.h"
#include <iostream>


WarGame::WarGame(std::unique_ptr<Deck> deck, const std::string &out_path) : writer(out_path), round(0)
{
    auto test = deck->split();
    player_a = test.first;
    player_b = test.second;
}

void WarGame::play()
{
    std::cout << "Starting War" << std::endl;

    while (!player_a.empty() && !player_b.empty())
    {
        std::cout << "Round " << round << std::endl;
        play_round();
        writer.writeRound(round, player_a, player_b);
        round += 1;
    }
    
    std::cout << "Game Over" << std::endl;

}

void WarGame::play_round()
{
    auto a_card = std::move(player_a.front());
    auto b_card = std::move(player_b.front());

    if(!a_card || !b_card)  {
        return;
    }
    
    std::cout << "Player A plays: " << a_card->Value();
    std::cout << "Player B plays: " << b_card->Value();
    
    if(b_card < a_card) {
        player_a.add_to_bottom(std::move(a_card));
        player_a.add_to_bottom(std::move(b_card));
    }
    else {
        player_b.add_to_bottom(std::move(b_card));
        player_b.add_to_bottom(std::move(a_card));
    }
}
