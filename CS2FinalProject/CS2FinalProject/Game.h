//
//  Game.h
//  CS2FinalProject
//
//  TypingGame runs a typing round, stores last session stats,
//  and can save them for the Scoreboard.
//

#ifndef GAME_H
#define GAME_H

#include <string>
#include "WordBank.h"

class TypingGame
{
public:
    TypingGame();

    void loadWordsFromFile(const std::string& filename);
    void run();
    void results() const;
    void saveResults(const std::string& scoreFile) const;

private:
    WordBank wordBank;

    int wordsPerRound;
    int lastRounds;
    int lastCorrect;
    int lastMistakes;
    double lastAccuracy;
    double lastWPM;
    double lastTimeSeconds;

    void resetLastSession();
    void computeStats(int correct, int mistakes, double seconds);
};

#endif

