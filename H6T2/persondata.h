#ifndef PERSONDATA_H
#define PERSONDATA_H

#include <qjsonobject.h>

class PersonData
{

public:  
    int id;
    QString firstname;
    QString lastname;

    static PersonData mapJson(const QJsonObject &json);
};

#endif // PERSONDATA_H
