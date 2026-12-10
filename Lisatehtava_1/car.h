#ifndef CAR_H
#define CAR_H
#include<iostream>
#include<string>

using namespace std;
class Car
{
private:
    string make;
    string model;
    int year;
public:
    Car(const string &make, const string &model, int year);
    void display();
};

#endif // CAR_H
