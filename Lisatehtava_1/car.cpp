#include "car.h"

Car::Car(const string &make, const string &model, int year) {
    this->make=make;
    this->model=model;
    this->year=year;
}

void Car::display()
{
    cout<<make<<endl;
    cout<<model<<endl;
    cout<<year<<endl;
    cout<<"**************"<<endl;
}
