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
    // Difficulty levels using simple ints
    static const int EASY = 0;
    static const int MEDIUM = 1;
    static const int HARD = 2;

private:
    std::vector<std::string> easyWords;
    std::vector<std::string> mediumWords;
    std::vector<std::string> hardWords;

public:
    WordBank(); // loads default words and seeds RNG

    // Returns a random word from the list based on difficulty
    std::string getRandomWord(int level) const;

    // Loads words from a file into the selected difficulty list
    bool loadFromFile(const std::string& filename, int level);
};

#endif // WORDBANK_H
//  Created by Jorge Montes on 12/3/25.
//

