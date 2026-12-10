#ifndef ELECTRICCAR_H
#define ELECTRICCAR_H
#include<iostream>

#include "car.h"
using namespace std;

class ElectricCar : public Car
{
private:
    int batteryCapacity;
public:
    ElectricCar(const string &ma, const string &mo, int ye, int ba);
    void charge();
    void display() override;
    ~ ElectricCar();
};

#endif // ELECTRICCAR_H
