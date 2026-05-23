#include "Passport.h"
Passport::Passport() : firstname(" "),
lastname(" "),
Pasportnumber(" "),
Sex(' '),
birthday(1, 1, 2000)
{}

Passport::Passport(string fn, string ln, string pn, char s, int d, int m, int y) : firstname(fn),
lastname(ln),
Pasportnumber(pn),
Sex(s),
birthday(d, m, y)
{}

void Passport::setFirstname(string fn) {
	firstname = fn;
}
void Passport::setLastname(string ln) {
	lastname = ln;
}
void Passport::setPasportnumber(string pn) {
	Pasportnumber = pn;
}
void Passport::setSex(char s) {
	Sex = s;
}
void Passport::setBirthday(int d, int m, int y) {
	birthday.setDate(d, m, y);
}

string Passport::getFirstname() {
	return firstname;
}
string Passport::getLastname() {
	return lastname;
}
string Passport::getPasportnumber() {
	return Pasportnumber;
}
char Passport::getSex() {
	return Sex;
}
Date Passport::getBirthday() {
	return birthday;
}

void Passport::show() const {
	cout << "Firstname: " << firstname << endl;
	cout << "Lastname: " << lastname << endl;
	cout << "Pasportnumber: " << Pasportnumber << endl;
	cout << "Sex: " << Sex << endl;
	birthday.show();
}