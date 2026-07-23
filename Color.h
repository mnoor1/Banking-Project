#pragma once
#include <windows.h>
#include <iostream>


using namespace std;
//this class controls the colors of the statements being displayed
class col {
public:
	col(int wantColor) {
		consoleHandle = GetStdHandle(STD_OUTPUT_HANDLE);
		color = wantColor;
	}

	friend ostream& operator<<(ostream& ss, col obj) {
		SetConsoleTextAttribute(obj.consoleHandle, obj.color);
		return ss;
	}
private:
	int color;
	HANDLE consoleHandle;
};

