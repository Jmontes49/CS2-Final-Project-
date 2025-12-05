//
//  Game.h
//  CS2FinalProject
//
//  TypingGame runs one typing session, stores the results,
//  and can save them to a score file for the Scoreboard.
//

#ifndef GAME_H
#define GAME_H

#include <string>
#include "WordBank.h"

class TypingGame
{
public:
    // Sets default values and prepares the word bank.
    TypingGame();

    // Loads words from file (optional, currently uses built-in lists).
    void loadWordsFromFile(const std::string& filename);

    // Runs one typing round and updates last session statistics.
    void run();

    // Shows the last recorded session results.
    void results() const;

    // Saves last session results to a score file for Scoreboard.
    void saveResults(const std::string& scoreFile) const;

private:
    // Composition: TypingGame "has a" WordBank.
    WordBank wordBank;

    // Settings and last session statistics:
    int wordsPerRound;
    int lastRounds;
    int lastCorrect;
    int lastMistakes;
    double lastAccuracy;
    double lastWPM;
    double lastTimeSeconds;

    // Resets stored session results.
    void resetLastSession();

    // Computes accuracy and WPM using results from run().
    void computeStats(int correct, int mistakes, double seconds);
};

#endif
