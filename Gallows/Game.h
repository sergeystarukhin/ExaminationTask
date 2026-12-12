#pragma once
#include <iostream>
#include "Hangman.h"
#include "enums.h"
#include "Visual.h"

using namespace std;


class Game
{
private:
	Hangman hangman;
	Visual gallowsPole;

public:
	Game(int attempts_) : hangman("", 0), gallowsPole(attempts_){
		newGame(attempts_);
	}

	//inline
	void newGame(const int attempts_);

	//.cpp
	static Difficulty selectDifficulty();

	string randomWord();	
	void run();	
};

inline void Game::newGame(const int attempts_)
{
	string word = randomWord();
	hangman = Hangman(word, attempts_);
}