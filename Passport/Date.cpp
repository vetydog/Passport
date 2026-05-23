#include "Date.h"

Date::Date()
{
    day = 1;
    month = 1;
    year = 2000;
}

Date::Date(int d, int m, int y)
{
    day = d;
    month = m;
    year = y;
}

void Date::setDate(int d, int m, int y)
{
    day = d;
    month = m;
    year = y;
}

void Date::show() const
{
    std::cout << "Birthday: "
        << day << "." << month << "." << year << std::endl;
}