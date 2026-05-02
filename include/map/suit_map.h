#pragma once
#include <unordered_map>
#include <string>

const int JOKER_VAL { 14 };

static std::unordered_map<int, std::string> suit_map {
    {1, "Ace"},
    {11, "Jack"},
    {12, "Queen"},
    {13, "King"}
};