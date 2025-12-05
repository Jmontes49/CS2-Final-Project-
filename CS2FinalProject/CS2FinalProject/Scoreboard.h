//  Scoreboard.h
//  Speed Typing Project
//
//  Created by Ivan Lopez on 12/4/25.
//
#ifndef SCOREBOARD_H
#define SCOREBOARD_H

#include <string>

class Scoreboard
{
public:
    Scoreboard();
    //shows up  to the Top 5 scores from the score file.
    void showTop(const std:: string& scoreFile) const;
};

#endif
