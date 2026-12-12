#pragma once
#include <iostream>
#include <chrono>

using namespace std;


class Timer
{
private:
	chrono::steady_clock::time_point start;
	chrono::steady_clock::time_point end;


public:
	Timer() = default;

	void showWorkingTime() const;
	void startTimer();
	void endTimer();	
};

inline void Timer::showWorkingTime() const
{
	int sec = chrono::duration<double>(end - start).count();
	cout << "Время игры: " << sec / 60 << " мин. " << sec % 60 << " сек.";
}

inline void Timer::startTimer()
{
	start = chrono::steady_clock::now();
}

inline void Timer::endTimer()
{
	end = chrono::steady_clock::now();
}
