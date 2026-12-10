#include <iostream>
#include "car.h"
using namespace std;

int main()
{
    Car objCar1("Toyota","Yaris",1999);
    Car objCar2("Volkswagen","Golf");
    Car objCar3;

    objCar1.display();
    objCar2.display();
    objCar3.display();
    return 0;
}
