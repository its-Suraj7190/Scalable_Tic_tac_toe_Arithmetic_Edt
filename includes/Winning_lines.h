#ifndef WINNINGLINE_H
#define WINNINGLINE_H

#include <vector>
using namespace std;

class Winning_line{
private:
    vector<int> cells;

public:
    Winning_line();
    Winning_line(const vector<int> &line);
    void setLine(const vector<int> &line);
    vector<int> getLine() const;

    int getCell(int index) const;
    int size() const;
    void clear();
};

#endif