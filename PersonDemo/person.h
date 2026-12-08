#ifndef PERSON_H
#define PERSON_H
#include<iostream>

using namespace std;

/**
 * @brief Represents a Person of the application.
 *
 * Stores the Person's name and provides operations
 * for reading and updating it.
 */
class Person
{
private:
    string name;
public:
    /**
     * @brief Person luokan muodostin.
     */
    Person();
    /**
     * @brief Palauttaa Person olion nimen.
     * @return Tämän henkilön nimi.
     */
    string getName() const;
    /**
     * @brief Muuttaa Person olion nimen.
     * @param asettaa uuden nimen Person oliolle.
     */
    void setName(const string &newName);
};

#endif // PERSON_H
