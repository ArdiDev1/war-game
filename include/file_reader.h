#pragma once

#include "deck.h"
#include <string>

class FileReader {
public:
    static Deck readDeckFromCSV(const std::string& path);
};
