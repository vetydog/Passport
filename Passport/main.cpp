#include <iostream>
#include "ForeignPassport.h"

using namespace std;

int main()
{
    ForeignPassport fp(
        "Ivan",
        "Boyko",
        "AB123456",
        'M',
        23, 5, 2000,
        "Ukraine",
        "Germany Visa",
        "FP987654"
    );

    fp.setVisa("USA Visa");
    fp.setVisa("France Visa");

    fp.show();

}