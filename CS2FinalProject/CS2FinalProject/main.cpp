//
//  main.cpp
//  CS2FinalProject
//
//  Created by Jorge Montes on 12/3/25.
//
#include <iostream>
#include <limits>
#include "Game.h"
#include "Scoreboard.h"

int main()
{
    TypingGame game;
    Scoreboard board;
    
    //load word file (Game will use WordBank inside)
    game.loadWordsFromFile("words.txt");

    int choice = 0;
    
    do
    {
        std::cout << "\n=== Typing Speed Challenge ===\n";
        std::cout << "1) Play\n";
        std::cout << "2) View Last Session Results\n";
        std::cout << "3) Save Results\n";
        std::cout << "4) View Leaderboard (Top 5)\n";
        std::cout << "5) Quit\n";
        std::cout << "Enter choice: ";
        
        if (!(std::cin >> choice))
        {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            choice = 0;
        }
        
        if (choice == 1)
        {
            game.run();
        }
        else if (choice == 2)
        {
            game.results();
        }
        else if (choice == 3)
        {
            game.saveResults("typing_score.txt");
        }
        else if (choice == 4)
        {
            board.showTop("typing_scores.txt");
        }
        else if (choice == 5)
        {
            
        }
        else
        {
            std::cout << "Invalid option.\n";
        }
        
    } while (choice != 5);
    
    std::cout << "Goodbye!\n";
    return 0;
}

