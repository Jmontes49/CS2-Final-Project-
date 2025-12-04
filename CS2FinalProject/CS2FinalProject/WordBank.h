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
    // Constructor sets up all word lists
    WordBank();

    // 1 = easy, 2 = medium, 3 = hard
    std::string getRandomWord(int difficulty);

private:
    std::vector<std::string> easyWords;
    std::vector<std::string> mediumWords;
    std::vector<std::string> hardWords;
};

#endif // WORDBANK_H

//  Created by Jorge Montes on 12/3/25.
//

