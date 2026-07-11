#ifndef CELL_H
#define CELL_H

class Cell
{
private:
    int value;
    bool occupied;

public:
    Cell();

    void setValue(int value);
    int getValue() const;
    void setOccupied(bool occupied);
    bool isOccupied() const;
    void clear();
};

#endif