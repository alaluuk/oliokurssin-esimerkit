#ifndef CAR_H
#define CAR_H
#include <iostream>

using namespace std;
class Car
{
protected:
    string make;
    string model;
    int year;
public:
    Car(const string &ma, const string &mo, int ye);
    Car(const string &ma, const string &mo);
    virtual void display();
    Car();

    ~Car();

};

#endif // CAR_H
