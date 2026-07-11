#include "Cell.h"

Cell::Cell(){
    value = 0;
    occupied = false;
}

void Cell::setValue(int value){
    this->value = value;
}

int Cell::getValue() const{
    return value;
}

void Cell::setOccupied(bool occupied){
    this->occupied = occupied;
}

bool Cell::isOccupied() const{
    return occupied;
}

void Cell::clear(){
    value = 0;
    occupied = false;
}