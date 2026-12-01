#include <iostream>
#include "dog.h"

using namespace std;

int main()
{
    cout << "Muitivuoto-testi!" << endl;
    for(int i=1; i<10; i++){
        Dog *obj = new Dog("Koira_"+to_string(i));
        obj->bark();
        delete obj;
        obj=nullptr;
    }
    return 0;
}
