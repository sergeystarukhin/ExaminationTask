#include "Hangman.h"
#include <string>
#include <algorithm>
#include <stdexcept>

using namespace std;


bool Hangman::guess(char letter)
{
	//Проверка, входит ли в алфавит
	if (LETTERS.find(letter) == string::npos)
	{
		throw invalid_argument("Вы ввели неверный символ!");
	}

	//Перевод в нижний регистр
	if (letter < 97)
		letter += 32;

	if (usedLetters.find(letter) != string::npos)
		throw runtime_error("Вы уже вводили эту букву!");
	else
	{

		usedLetters += letter;
		sort(usedLetters.begin(), usedLetters.end());
	}

	if (word.find(letter) == string::npos)
	{
		--attemptsLeft;
		++countSteps;
		return false;
	}

	for (int i = 0; i < word.length(); ++i)
		if (word[i] == letter)
		{
			hidden[i] = letter;
			--lettersLeft;
			++countSteps;
		}
	return true;
}