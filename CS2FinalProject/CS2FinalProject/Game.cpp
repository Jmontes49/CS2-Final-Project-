//
//  Game.cpp
//  CS2FinalProject
//
//  TypingGame runs one typing session, tracks the last session stats,
//  and can save results to a score file used by the Scoreboard.
//

#include "Game.h"
#include <iostream>
#include <fstream>
#include <ctime>

TypingGame::TypingGame()
{
    wordsPerRound = 10;

    lastRounds = 0;
    lastCorrect = 0;
    lastMistakes = 0;
    lastAccuracy = 0.0;
    lastWPM = 0.0;
    lastTimeSeconds = 0.0;
}

void TypingGame::resetLastSession()
{
    lastRounds = 0;
    lastCorrect = 0;
    lastMistakes = 0;
    lastAccuracy = 0.0;
    lastWPM = 0.0;
    lastTimeSeconds = 0.0;
}

void TypingGame::loadWordsFromFile(const std::string& filename)
{
    // WordBank currently uses built-in word lists.
    // This function exists because main() calls it.
    std::cout << "Using built-in word lists." << std::endl;
}

void TypingGame::computeStats(int correct, int mistakes, double seconds)
{
    lastRounds = 1;
    lastCorrect = correct;
    lastMistakes = mistakes;
    lastTimeSeconds = seconds;

    int totalWords = correct + mistakes;

    if (totalWords > 0)
    {
        // Make correct a double by multiplying by 1.0
        lastAccuracy = (correct * 1.0) / totalWords * 100.0;
    }
    else
    {
        lastAccuracy = 0.0;
    }

    if (seconds > 0.0)
    {
        double minutes = seconds / 60.0;
        lastWPM = (totalWords * 1.0) / minutes;
    }
    else
    {
        lastWPM = 0.0;
    }
}

void TypingGame::run()
{
    // Clear leftover newline from menu choice input
    std::cin.ignore(1000, '\n');

    int difficulty;

    std::cout << "Choose difficulty (1 = easy, 2 = medium, 3 = hard): ";
    if (!(std::cin >> difficulty))
    {
        std::cin.clear();
        std::cin.ignore(1000, '\n');
        difficulty = 1;
    }

    if (difficulty < 1 || difficulty > 3)
    {
        difficulty = 1;
    }

    std::cin.ignore(1000, '\n');

    std::string playerName;
    std::cout << "Enter your name: ";
    std::getline(std::cin, playerName);

    int correct = 0;
    int mistakes = 0;

    std::cout << "--- Typing Round ---" << std::endl;
    std::cout << "Player: " << playerName << std::endl;
    std::cout << "Words to type: " << wordsPerRound << std::endl;

    std::time_t start = std::time(0);

    for (int i = 0; i < wordsPerRound; i++)
    {
        std::string target = wordBank.getRandomWord(difficulty);
        std::string typed;

        std::cout << "Word " << (i + 1) << ": " << target << std::endl;
        std::cout << "> ";
        std::getline(std::cin, typed);

        if (typed == target)
        {
            correct++;
        }
        else
        {
            mistakes++;
        }
    }

    std::time_t end = std::time(0);
    double seconds = std::difftime(end, start);

    computeStats(correct, mistakes, seconds);

    std::cout << "--- Session Results ---" << std::endl;
    std::cout << "Correct: " << lastCorrect << std::endl;
    std::cout << "Mistakes: " << lastMistakes << std::endl;
    std::cout << "Accuracy: " << lastAccuracy << "%" << std::endl;
    std::cout << "WPM: " << lastWPM << std::endl;
    std::cout << "Time: " << lastTimeSeconds << " seconds" << std::endl;
}

void TypingGame::results() const
{
    if (lastRounds == 0)
    {
        std::cout << "No session results yet. Play first." << std::endl;
        return;
    }

    std::cout << "--- Last Session Results ---" << std::endl;
    std::cout << "Rounds: " << lastRounds << std::endl;
    std::cout << "Correct: " << lastCorrect << std::endl;
    std::cout << "Mistakes: " << lastMistakes << std::endl;
    std::cout << "Accuracy: " << lastAccuracy << "%" << std::endl;
    std::cout << "WPM: " << lastWPM << std::endl;
    std::cout << "Time: " << lastTimeSeconds << " seconds" << std::endl;
}

void TypingGame::saveResults(const std::string& scoreFile) const
{
    if (lastRounds == 0)
    {
        std::cout << "No results to save. Play first." << std::endl;
        return;
    }

    std::ofstream out(scoreFile.c_str(), std::ios::app);
    if (!out)
    {
        std::cout << "Could not open score file to save." << std::endl;
        return;
    }

    // Format expected by Scoreboard: rounds correct mistakes accuracy
    out << lastRounds << " "
        << lastCorrect << " "
        << lastMistakes << " "
        << lastAccuracy << std::endl;

    std::cout << "Results saved to " << scoreFile << std::endl;
}
