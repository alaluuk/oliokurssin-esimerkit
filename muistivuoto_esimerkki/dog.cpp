#include "dog.h"

Dog::Dog(const string &n):name(n) {
    cout<<"koira :"<<name<<" luotiin\n";
}

Dog::~Dog()
{
    cout<<"koira tuhottiin\n";
}

void Dog::bark()
{
    cout<<"koira haukkuu!!\n";
}
