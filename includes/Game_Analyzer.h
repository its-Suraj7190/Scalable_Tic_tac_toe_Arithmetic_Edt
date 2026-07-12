#ifndef GAME_ANALYZER_H
#define GAME_ANALYZER_H

#include <vector>
#include "Winning_lines.h"
#include "Player.h"
using namespace std;

class Game_Analyzer{
private:
    vector<Winning_line> winning_lines;

public:
    Game_Analyzer();
    void generateWinningLines(int boardSize);
    void generateRows(int boardSize);
    void generateColumns(int boardSize);
    void generateMainDiagonal(int boardSize);
    void generateAntiDiagonal(int boardSize);
    const vector<Winning_line>& getWinningLines() const;
    bool checkWinner(const Player& player) const;
    bool HasOpponentMove(const Winning_line &line,const Player& opponent
    ) const;

    int completionRatio(const Winning_line &line,const Player &player, const Player &opponent) const;

    int remainingMoves(const Winning_line &line,const Player &player,const Player &opponent) const;

    int bestWinningLine(const Player &player,const Player &opponent) const;
};

#endif