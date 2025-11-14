#pragma once
#include "Passport.h"

class ForeignPassport : public Passport
{
public:
    ForeignPassport(
        const string& surname,
        const string& name,
        const string& id,
        const string& fp_number,
        const string& visa
    )
        : Passport(surname, name, id),
        foreign_number{ fp_number },
        visa{ visa }
    {
    }

    ForeignPassport(
        const string& surname,
        const string& name,
        const string& id,
        const string& fp_number
    )
        : Passport(surname, name, id),
        foreign_number{ fp_number }
    {
    }

    ForeignPassport() = default;

    void print() const
    {
        cout << "Foreign Passport -> " << surname << " " << name << endl;
        cout << "ID -> " << id << endl;
        cout << "Foreign Number -> " << foreign_number << endl;
        cout << "Visa -> " << visa << endl;
    }

private:
    string foreign_number = "NoForeignID";
    string visa = "NoVisa";
};

