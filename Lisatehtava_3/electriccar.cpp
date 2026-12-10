#include "electriccar.h"

ElectricCar::ElectricCar(const string &ma, const string &mo, int ye, int ba) {
    make=ma;
    model=mo;
    year=ye;
    batteryCapacity=ba;
}

void ElectricCar::charge()
{
    cout<<"Auto latautuu"<<endl;
}

void ElectricCar::display()
{
    cout<<"Sahkoauto:"<<endl;
    cout<<" "<<make<<", "<<model<<" ,"<<year<<" ,"<<batteryCapacity<<" kWh"<<endl;
}

ElectricCar::~ElectricCar()
{
    cout<<"ElectricCar olio tuhottiin"<<endl;
}
