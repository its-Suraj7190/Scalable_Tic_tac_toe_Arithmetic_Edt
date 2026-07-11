#include "Input.h"

int Input :: Read_Integer(){
    int value;
    while(true){
        cin >> value;
        if(cin.fail()){
            cout << "\nInvalid input! Please enter an integer.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }
        return value;
    }
}

int Input :: Read_Range(int minimum, int maximum){
    int value;
    while(true){
        value = Read_Integer();
        if(value < minimum || value > maximum){
            cout << "\nPlease enter a value between " << minimum << " and " << maximum << ".\n";
            continue;
        }
        return value;
    }
}

string Input :: Read_String(){
    string text;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    getline(cin, text);
    return text;
}

bool Input::Used_Cell(
    const vector<pair<int,int>>& totalMoves,
    const pair<int,int>& cell){
    for(const auto& move : totalMoves){
        if(move == cell)
            return true;
    }
    return false;
}