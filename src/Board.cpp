#include <iostream>

#include "Board.h"

using namespace std;

Board::Board(){
    size = 0;
}

void Board::initializeBoard(int size){

    this->size = size;
    grid.resize(size);
    for(int i = 0; i < size; i++){
        grid[i].resize(size);
    }
}

int Board::getSize() const{
    return size;
}

Cell Board::getCell(int row, int column) const{
    return grid[row][column];
}

bool Board::placeMove(int row, int column, int value){
    if(grid[row][column].isOccupied())
        return false;

    grid[row][column].setValue(value);
    grid[row][column].setOccupied(true);
    return true;
}

bool Board::isFull() const{
    for(int i = 0; i < size; i++){
        for(int j = 0; j < size; j++){
            if(!grid[i][j].isOccupied())
                return false;
        }
    }
    return true;
}

void Board::resetBoard(){
    for(int i = 0; i < size; i++){
        for(int j = 0; j < size; j++){
            grid[i][j].clear();
        }
    }
}