#include "person.h"

string Person::getName() const
{
    return name;
}

void Person::setName(const string &newName)
{
    name = newName;
}

Person::Person() {}
