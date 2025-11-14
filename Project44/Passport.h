#pragma once
#include <iostream>
using std::string;
using std::cout;
using std::endl;

class Passport
{
public:
    Passport(const string& surname, const string& name, const string& id)
        : surname{ surname }, name{ name }, id{ id }
    {
    }

    Passport() = default;

    void print() const
    {
        cout << "Passport -> " << surname << " " << name << endl;
        cout << "ID -> " << id << endl;
    }

protected:
    string surname = "NoSurname";
    string name = "NoName";
    string id = "NoID";
};


