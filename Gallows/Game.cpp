#include <iostream>
#include <windows.h>
#include <fstream>
#include <string>
#include <vector>
#include "enums.h"
#include "Game.h"

Difficulty Game::selectDifficulty()
{
	int choice{ 0 };
	while (choice < 1 || choice > 3)
	{
		try
		{
			cout << "Выберите сложность: " << endl;
			cout << "1. Легко\n2. Норма\n3. Висельник" << endl;
			string in;
			cin >> in;
			choice = stoi(in);
			if (choice < 1 || choice > 3)
				throw runtime_error("Неверный ввод! Выберите пункт от 1 до 3!");

			return choice == 1 ? EASY : (choice == 2) ?  NORMAL : HARD;
		}
		catch (const invalid_argument& e)
		{
			cout << "Нужно вводить только числа!" << endl;
		}
		catch (const exception& e)
		{
			cout << e.what() << endl;
		}
	}
}

string Game::randomWord()
{
	srand(time(NULL));
	ifstream file("words.txt");

	if (!file.is_open())
		throw runtime_error("Не удалось открыть файл!");

	vector<string> words;
	string word;

	while (file >> word) {
		words.push_back(word);
	}
	file.close();

	int choice = 0 + rand() % words.size();
	return words[choice];
}


void Game::run()
{
	string attempt;

	hangman.startTimer();
	while (!hangman.isWon() && !hangman.isLost())
	{
		hangman.print();
		cout << "Угадайте букву в слове: " << endl;
		cin >> attempt;
		if (attempt.length() > 1)
		{
			cout << "Введите только одну букву!" << endl;
			continue;
		}

		try
		{
			if (hangman.guess(attempt[0]))
				cout << "Это правильная буква!" << endl;
			else
			{
				cout << "Такой буквы нет в слове!" << endl;
				cout << "Вы на шаг ближе к виселице!" << endl;
				gallowsPole.addHangedMan();
				gallowsPole.print();
			}
		}
		catch (const exception& e)
		{
			cout << e.what() << endl;
			continue;
		}
	}
	hangman.resultGame();
	hangman.endTimer();

	cout << "Вы сделали " << hangman.getCountSteps() << " ходов" << endl;
	hangman.showWorkingTime();
}


