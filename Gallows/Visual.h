#pragma once
#include <string>
#include <iostream>
#include "enums.h"

using namespace std;

class Visual
{
private:
    string visual[8]{
    "        "          //0
    , " |      "        //1
    , " |      "        //2
    , " |      "        //3
    , " |      "        //4
    , " |      "        //5
    , " |      "        //6
    ," --------"        //7
    };

    string stages[10]{
    " ----"             //0 -0
    , " --------"       //0 -1
    , " |      |"       //1 -2
    , " |      0"       //2 -3
    , " |      |"       //3 -4
    , " |     /|"       //3 -5
    , " |     /|\\"     //3 -6
    , " |      |"       //4 -7
    , " |     /"        //5 -8
    , " |     / \\"     //5 -9
    };

    int difficulty;
    int steps;
    bool switcher;

public:
    Visual(int diff_) : difficulty(diff_), steps(0), switcher(false){}


    //inlinde
    void print() const;

    //.cpp
    void addHangedMan();
};



inline void Visual::print() const
{
    for (int i = 0; i < 8; ++i)
        cout << visual[i] << endl;
}
