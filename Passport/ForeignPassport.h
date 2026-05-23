#pragma once
#include "Passport.h"
class ForeignPassport :
    public Passport
{
    string placeOfBirth;
    string Visa[10];
    string ForeignPassportNumber;

public:
    ForeignPassport();
    ForeignPassport(string fn, string ln, string pn, char s, int d, int m, int y,string pob,string v,string fpn);

    void setPlaceOfBirth(string pob);
    void setVisa(string v);
    void setForeignPassportNumber(string fpn);

    string getPlaceOfBirth();
    string getVisa();
    string getForeignPassportNumber();

    void show() const;

};

