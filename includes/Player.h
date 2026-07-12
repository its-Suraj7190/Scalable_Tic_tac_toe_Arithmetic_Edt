#ifndef PLAYER_H
#define PLAYER_H

#include <string>
#include <vector>

using namespace std;

class Player{
protected:
    string name;
    char symbol;
    vector<int> moves;

public:
    Player(string name = " ", char symbol = ' ');

    void setName(string name);
    string getName() const;
    void setSymbol(char symbol);
    char getSymbol() const;
    void addMove(int move);
    vector<int> getMoves() const;
    bool hasMove(int value) const;  
    void clearMoves();
};

#endif