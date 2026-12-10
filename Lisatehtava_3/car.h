#ifndef CAR_H
#define CAR_H
#include <iostream>

using namespace std;
class Car
{
private:
    string make;
    string model;
    int year;
public:
    Car(const string &ma, const string &mo, int ye);
    Car(const string &ma, const string &mo);
    void display();
    Car();

};

#endif // CAR_H
