#include <iostream>
#include "car.h"
#include "electriccar.h"

using namespace std;

int main()
{
    Car objCar1("Toyota","Yaris",1999);
    Car objCar2("Volkswagen","Golf");
    Car objCar3;
    cout<<"Polttomoottoriautot"<<endl;
    objCar1.display();
    objCar2.display();
    objCar3.display();

    cout<<"Sahkoautot"<<endl;
    ElectricCar objEC1("Tesla","Model Y",2024,90);
    objEC1.charge();
    objEC1.display();
    return 0;
}
