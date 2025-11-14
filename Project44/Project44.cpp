#include <iostream>
#include "ForeignPassport.h"
using namespace std;

int main()
{
    Passport p1{ "Ivanov", "Ivan", "UA123456" };
    p1.print();

    cout << endl;

    ForeignPassport fp1;
    fp1.print();

    cout << endl;

    ForeignPassport fp2{ "Petrenko", "Oleg", "UA987654", "FP112233", "Schengen Visa" };
    fp2.print();

    cout << endl;

    ForeignPassport fp3{ "Sidorov", "Max", "UA555111", "FP991100" };
    fp3.print();
}
