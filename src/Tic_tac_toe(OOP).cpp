/*
 A scable tic- tac - toe of any N * N size.
 Uses the arithmetic Sequences to determine the winner.
 Features included :
  1) GamePlay mode :
     i) Human vs Human
    ii) Human vs Computer.
 2) No Tie - Breaker as earlier....
*/

#include <iostream>
using namespace std;

class Cell {
private:
   int value;
public:
    Cell() : value(0) { }

    void setValue(int v) {
        value = v;
    }

    int getValue() const {
        return value;
    }
};


class Board {
private:
     const int SIZE = 3;

    Cell grid[SIZE][SIZE];

public:
    void displayBoard();
    bool placeNumber(
        int row, col, number ;
    );
    bool isFull();
};

class Player {
private:
    string name;

public:
    Player(string n) : name(n) { }

    string getName() {
        return name;
    }
};

class Game_Analyzer {
public:
    int evaluateBoard(Board &board);
};

class TicTacToe {
private:
    Board board;
    Player player1, player2;
    Game_Analyzer analyzer;

public:
  TicTacToe() : player1("Player 1"), player2("Player 2") { }

    void startGame();
    void playTurn();
    bool gameOver();
};
int main()
{
    int choice, boardSize;

    ArithmeticTicTacToe game;

    cout << " ****** ARITHMETIC TIC-TAC-TOE ********** \n";
 
    cout << "\nEnter Board Size : ";
    cin >> boardSize;

    game.initializeBoard(boardSize);

    while(!game.gameOver())
    {
        cout << " ********* MENU *********** \n";

        cout << "1. Display Board :\n";
        cout << "2. Place Moves : \n";
        cout << "3. Evaluate Board : \n";
        cout << "4. Exit Game : \n";

        cout << "\nEnter Choice : ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                game.displayBoard();
                break;

            case 2:
                game.placeNumber();
                break;

            case 3:
                game.evaluateBoard();
                break;

            case 4:
                cout << "\nExiting Game...\n";
                return 0;

            default:
                cout << "\nInvalid Choice.\n";
        }
    }
    cout << " ******* GAME OVER ********* \n";
    return 0;
}
