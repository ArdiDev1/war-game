#pragma once

#include "deck.h"
#include <fstream>
#include <string>

class FileWriter {
public:
    FileWriter() = default;
    std::ofstream file_;

    explicit FileWriter(const std::string& path);
    void writeRound(int round, const Deck& a, const Deck& b);
};
