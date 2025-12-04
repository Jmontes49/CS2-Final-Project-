//
//  WordBank.h
//  CS2FinalProject


// Stores words for each difficulty level and gives a random one.
#ifndef WORDBANK_H
#define WORDBANK_H

#include <string>
#include <vector>

class WordBank
{
public:
    // Difficulty values: 1 = easy, 2 = medium, 3 = hard
    WordBank();

    // Returns a random word from the list matching the difficulty.
    // If the difficulty is not 1, 2, or 3, it defaults to the easy list.
    std::string getRandomWord(int difficulty);

    // Loads words from a file into the chosen difficulty list. Each line becomes a word.
    // Returns true if any words were loaded.
    bool loadFromFile(const std::string& filename, int difficulty);

private:
    std::vector<std::string> easyWords;
    std::vector<std::string> mediumWords;
    std::vector<std::string> hardWords;
};

#endif // WORDBANK_H
//  Created by Jorge Montes on 12/3/25.
//

