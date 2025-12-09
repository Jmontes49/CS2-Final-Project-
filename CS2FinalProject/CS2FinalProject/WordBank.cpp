//
//  WordBank.cpp
//  CS2FinalProject

// Simple word lists for easy / medium / hard.

#include "WordBank.h"
#include <cstdlib>  // rand, srand
#include <ctime>    // time

WordBank::WordBank()
{
    // seed random generator once
    srand((unsigned int)time(nullptr));

    // easy words
    easyWords = {
        "cat", "dog", "sun", "red", "blue",
        "run", "jump", "code", "ball", "game",
        "pen", "cup", "book", "hat", "chair",
        "fish", "milk", "tree", "shoe", "desk"
    };

    // medium words / short phrases
    mediumWords = {
        "keyboard", "challenge", "practice", "monitor", "loading",
        "fast hands", "quick type", "focus now", "combo hit",
        "speed test", "buffer zone", "clean run", "ghost text",
        "perfect run", "high score", "skill check", "reaction test"
    };

    // hard words / sentences
    hardWords = {
        "extraordinary performance",
        "miscommunication at high speed",
        "incomprehensible difficulty spike",
        "Typing under pressure improves accuracy.",
        "Small mistakes add up over longer sentences.",
        "Accuracy matters more than raw speed in the long run.",
        "Consistent training increases typing speed.",
        "Your focus determines your performance accuracy."
    };
}

std::string WordBank::getRandomWord(int difficulty)
{
    // pick which list based on difficulty
    if (difficulty == 1)          // easy
    {
        int index = rand() % easyWords.size();
        return easyWords[index];
    }
    else if (difficulty == 2)     // medium
    {
        int index = rand() % mediumWords.size();
        return mediumWords[index];
    }
    else if (difficulty == 3)     // hard
    {
        int index = rand() % hardWords.size();
        return hardWords[index];
    }

    // bad input -> default to easy
    int index = rand() % easyWords.size();
    return easyWords[index];
}


//  Created by Jorge Montes on 12/3/25.
//

