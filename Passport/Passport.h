#pragma once
#include <iostream>
#include "Date.h"
using namespace std;

class Passport
{
	string firstname;
	string lastname;
	string Pasportnumber;
	char Sex;
	Date birthday;

public:
	Passport();
	Passport(string fn, string ln, string pn,char s,int d,int m, int y);

	void setFirstname(string fn);
	void setLastname(string ln);
	void setPasportnumber(string pn);
	void setSex(char s);
	void setBirthday(int d, int m, int y);

	string getFirstname();
	string getLastname();
	string getPasportnumber();
	char getSex();
	Date getBirthday();

	void show() const;

};

