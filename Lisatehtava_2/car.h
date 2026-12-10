#ifndef CAR_H
#define CAR_H
#include<iostream>
using namespace std;
class Car
{
private:
    string make;
    string model;
    int year;
public:
    Car();
    string getMake() const;
    void setMake(const string &newMake);
    string getModel() const;
    void setModel(const string &newModel);
    int getYear() const;
    bool setYear(int newYear);
    void display();
};

#endif // CAR_H
