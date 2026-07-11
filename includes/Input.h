#ifndef INPUT_H
#define INPUT_H

#include <iostream>
#include <string>
#include<vector>
#include <limits>

using namespace std;

class Input{
public:

    static int Read_Integer();
    static int Read_Range(int minimum, int maximum);
    static string Read_String();
    static bool Used_Cell(const vector<pair<int,int>>& totalMoves,const pair<int,int>& cell);
};

#endif