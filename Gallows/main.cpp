#include <iostream>
#include <windows.h>
#include <string>
#include <stdexcept>
#include "enums.h"
#include "Game.h"

using namespace std;


int main() {
	SetConsoleOutputCP(65001);
	SetConsoleCP(65001);
	
	
	char repeat{ 'y' };
	while (repeat == 'y' || repeat == 'Y')
	{
		cout << "----------- Развлекательно оптимистическая игра !ВИСЕЛИЦА! -----------" << endl;
		int difficult = Game::selectDifficulty();
		Game gallow(difficult);
		gallow.run();
		cout << endl << "Повторить? Нажмите - 'y' или любую другую кнопку для отмены" << endl;
		cin >> repeat;
	}

	cout << "Выход из игры";

	return 0;
}