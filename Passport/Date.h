#pragma once
#include <iostream>
class Date
{
	int day;
	int month;
	int year;

public:
	Date();
	Date(int d, int m, int y);

	void setDate(int d, int m, int y);

	void show() const;
};

