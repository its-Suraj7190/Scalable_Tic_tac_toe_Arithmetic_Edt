#include "Game_Analyzer.h"

Game_Analyzer::Game_Analyzer(){
}

void Game_Analyzer::generateWinningLines(int boardSize){
    winning_lines.clear();
    generateRows(boardSize);
    generateColumns(boardSize);
    generateMainDiagonal(boardSize);
    generateAntiDiagonal(boardSize);
}

void Game_Analyzer::generateRows(int N){
    for(int i = 0; i < N; i++){
        vector<int> line;
        int firstTerm = i * N + 1;
        for(int j = 0; j < N; j++){
            line.push_back(firstTerm + j);
        }
        winning_lines.push_back(Winning_line(line));
    }
}

void Game_Analyzer::generateColumns(int N){
    for(int i = 0; i < N; i++){
        vector<int> line;
        int firstTerm = i + 1;
        for(int j = 0; j < N; j++){
            line.push_back(firstTerm + j * N);
        }
        winning_lines.push_back(Winning_line(line));
    }
}

void Game_Analyzer::generateMainDiagonal(int N){
    vector<int> line;
    int value = 1;

    for(int i = 0; i < N; i++){
        line.push_back(value);
        value += N + 1;
    }
    winning_lines.push_back(Winning_line(line));
}

void Game_Analyzer::generateAntiDiagonal(int N){
    vector<int> line;
    int value = N;

    for(int i = 0; i < N; i++){
        line.push_back(value);
        value += N - 1;
    }
    winning_lines.push_back(Winning_line(line));
}

const vector<Winning_line>& Game_Analyzer::getWinningLines() const{
    return winning_lines;
}

bool Game_Analyzer::checkWinner(const Player& player) const{
    for(const Winning_line& line : winning_lines){
        int matched = 0;

        for(int cell : line.getLine()){
            if(player.hasMove(cell)){
                matched++;
            }
        }
        if(matched == line.size())
            return true;
    }
    return false;
}

bool Game_Analyzer::HasOpponentMove(
        const Winning_line& line,
        const Player& opponent) const{
    for(int cell : line.getLine()){
        if(opponent.hasMove(cell))
            return true;
    }
    return false;
}

int Game_Analyzer::completionRatio(
        const Winning_line& line,
        const Player& player,
        const Player& opponent) const{
    if(HasOpponentMove(line, opponent))
        return 0;
    int completed = 0;

    for(int cell : line.getLine()){
        if(player.hasMove(cell)){
            completed++;
        }
    }
    return completed;
}

int Game_Analyzer::remainingMoves(
        const Winning_line& line,
        const Player& player,
        const Player& opponent) const{
    int completed = completionRatio(line, player, opponent);
    if(completed == 0)
        return line.size();
    return line.size() - completed;
}

int Game_Analyzer::bestWinningLine(
        const Player& player,
        const Player& opponent) const{
    int bestIndex = -1;
    int bestRatio = -1;

    for(int i = 0; i < static_cast<int>(winning_lines.size()); i++){
        int ratio = completionRatio(winning_lines[i],player,opponent);

        if(ratio > bestRatio){
            bestRatio = ratio;
            bestIndex = i;
        }
    }
    return bestIndex;
}