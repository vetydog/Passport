#include "ForeignPassport.h"

ForeignPassport::ForeignPassport() : Passport(),
placeOfBirth(" "),
ForeignPassportNumber(" ")
{
	for (int i = 0; i < 10; i++) {
		Visa[i] = " ";
	}
}

ForeignPassport::ForeignPassport(string fn, string ln, string pn, char s,
	int d, int m, int y,
	string pob, string v, string fpn)
	: Passport(fn, ln, pn, s, d, m, y),
	placeOfBirth(pob),
	ForeignPassportNumber(fpn)
{
	for (int i = 0; i < 10; i++) {
		Visa[i] = " ";
	}

	Visa[0] = v;
}

void ForeignPassport::setPlaceOfBirth(string pob) {
	placeOfBirth = pob;
}

void ForeignPassport::setVisa(string v) {
	for (int i = 0; i < 10; i++) {
		if (Visa[i] == " ") {
			Visa[i] = v;
			return;
		}
	}
}

void ForeignPassport::setForeignPassportNumber(string fpn) {
	ForeignPassportNumber = fpn;
}

string ForeignPassport::getPlaceOfBirth() {
	return placeOfBirth;
}

string ForeignPassport::getVisa() {
	string visas = "";

	for (int i = 0; i < 10; i++) {
		if (Visa[i] != " ") {
			visas += Visa[i] + " ";
		}
	}

	return visas;
}

string ForeignPassport::getForeignPassportNumber() {
	return ForeignPassportNumber;
}

void ForeignPassport::show() const {
	Passport::show();

	cout << "Place of birth: " << placeOfBirth << endl;
	cout << "Foreign passport number: " << ForeignPassportNumber << endl;

	cout << "Visa:" << endl;

	for (int i = 0; i < 10; i++) {
		if (Visa[i] != " ") {
			cout << i + 1 << ". " << Visa[i] << endl;
		}
	}
}