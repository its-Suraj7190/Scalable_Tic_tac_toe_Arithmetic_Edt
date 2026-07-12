#include "Winning_lines.h"

Winning_line::Winning_line(){
}

Winning_line::Winning_line(const vector<int> &line){
    cells = line;
}

void Winning_line::setLine(const vector<int> &line){
    cells = line;
}

vector<int> Winning_line::getLine() const{
    return cells;
}

int Winning_line::getCell(int index) const{
    return cells[index];
}

int Winning_line::size() const{
    return cells.size();
}

void Winning_line::clear(){
    cells.clear();
}