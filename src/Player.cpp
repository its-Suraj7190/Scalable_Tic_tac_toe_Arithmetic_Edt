#include "Player.h"

Player::Player(string name, char symbol){
    this->name = name;
    this->symbol = symbol;
}

void Player::setName(string name){
    this->name = name;
}

string Player::getName() const{
    return name;
}

void Player::setSymbol(char symbol){
    this->symbol = symbol;
}

char Player::getSymbol() const{
    return symbol;
}

void Player::addMove(int move){
    moves.push_back(move);
}

vector<int> Player::getMoves() const{
    return moves;
}

void Player::clearMoves(){
    moves.clear();
}

bool Player::hasMove(int value) const{
    for(int move : moves){
        if(move == value)
            return true;
    }
    return false;
}