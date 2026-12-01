#ifndef DOG_H
#define DOG_H
#include<iostream>
using namespace std;
class Dog
{
private:
    string name;
public:
    Dog(const string &n);
    ~Dog();
    void bark();
};

#endif // DOG_H
