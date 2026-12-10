#include <iostream>
#include "car.h"
using namespace std;

int main()
{
    Car objectCar1("Volvo","V70",2022);
    Car objectCar2("Audi","A6",2024);
    objectCar1.display();
    objectCar2.display();
    return 0;
}
