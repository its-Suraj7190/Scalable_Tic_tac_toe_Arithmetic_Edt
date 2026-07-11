#ifndef BOARD_H
#define BOARD_H

#include <vector>
#include "Cell.h"

using namespace std;

class Board{
private:
    int size;
    vector<vector<Cell>> grid;

public:
    Board();
    void initializeBoard(int size);
    void displayBoard() const;
    bool placeMove(int row, int column, int value);
    bool isFull() const;
    int getSize() const;
    Cell getCell(int row, int column) const;
    void resetBoard();
};

#endif