//  Scoreboard.cpp
//  Speed Typing Project
//
//  Created by Ivan Lopez on 12/4/25.
//
#include "Scoreboard.h"
#include <iostream>
#include <fstream>

struct ScoreRow
{
    int rounds;
    int correct;
    int mistakes;
    double accuracy; // percent 
};

Scoreboard::Scoreboard()
{
}

void Scoreboard::showTop(const std::string& scoreFile) const
{
    const int MAX_SCORES = 200;
    ScoreRow scores[MAX_SCORES];
    int scoreCount = 0;
    
    std::ifstream in(scoreFile.c_str());
    if (!in)
    {
        std::cout << "No score file found.\n";
        return;
    }
    
    //Read each line as: rounds correct mistakes accuracy
    while(scoreCount < MAX_SCORES && in
          >> scores[scoreCount].rounds
          >> scores[scoreCount].correct
          >> scores[scoreCount].mistakes
          >> scores[scoreCount].accuracy)
    {
        scoreCount++;
    }
    
    if (scoreCount == 0)
    {
        std::cout << "No valid entries.\n";
        return;
    }
    //sorted by accuracy
    int sorted = 0;
    while (sorted == 0)
    {
        sorted = 1;
        
    for (int i = 0; i < scoreCount - 1; i++)
        {
            if (scores[i].accuracy < scores[i + 1].accuracy)
            {
                ScoreRow temp = scores[i];
                scores[i] = scores[i + 1];
                scores[i + 1] = temp;
                
                sorted = 0;
            }
        }
    }
    
    int topCount = 5;
    if (topCount > scoreCount)
    {
        topCount = scoreCount;
    }
    
    std::cout << "\n=== Leaderboard Top " << topCount << " by Accuracy) ===\n";
    for (int i = 0; i < topCount; i++)
    {
        ScoreRow row= scores[i];
        std::cout << (i + 1) << ". Accuracy=" << row.accuracy << "% "
        << "(Rounds=" << row.rounds
        << ", Correct=" << row.correct
        << ", Mistakes=" << row.mistakes << ")\n";
        
    }
}

