#pragma once
#include <iostream>
#include <string>
#include "Timer.h"

using namespace std;


class Hangman
{
private:
	string const LETTERS = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ";

	string word;
	string hidden;
	string usedLetters;
	
	int countSteps;
	int attemptsLeft;
	int lettersLeft;

	Timer gameTime;

public:
	Hangman(const string& word_, const int attempts_) : word(word_), hidden(word_.length(), '_'), usedLetters(""), countSteps(0), attemptsLeft(attempts_), lettersLeft(word_.length())
	{
		gameTime.startTimer();
	}

	//inline
	//getters
	int getCountSteps();

	//predicates
	bool isWon() const;
	bool isLost() const;

	
	void print() const;
	void resultGame() const;
	void startTimer();
	void endTimer();
	void showWorkingTime() const;

	//.cpp
	bool guess(char letter);	

	//operators
	Hangman& operator=(Hangman&& other)
	{
		word = move(other.word);
		hidden = move(other.hidden);
		usedLetters = "";
		countSteps = 0;
		attemptsLeft = other.attemptsLeft;
		lettersLeft = other.lettersLeft;
		return *this;
	}
};

inline int Hangman::getCountSteps()
{
	return countSteps;
}

inline bool Hangman::isWon() const
{
	return lettersLeft == 0;
}

inline bool Hangman::isLost() const
{
	return attemptsLeft == 0;
}


inline void Hangman::print() const
{
	for (int i = 0; i < hidden.length(); ++i)
	{
		cout << hidden[i];
		if (i != hidden.length() - 1)
			cout << " ";
	}
	cout << " | Ошибок до конца игры: " << attemptsLeft << " | Названные буквы : " << usedLetters << endl;
}

inline void Hangman::resultGame() const
{
	if (isWon())
		cout << "Загаданное слово: " << word << endl << "Эпическая победа!" << endl;
	else
		cout << "Загаданное слово: " << word << endl << "Досадное поражение!" << endl << "Вас повесили(" << endl;
}

inline void Hangman::startTimer()
{
	gameTime.startTimer();
}

inline void Hangman::endTimer()
{
	gameTime.endTimer();
}

inline void Hangman::showWorkingTime() const
{
	gameTime.showWorkingTime();
}