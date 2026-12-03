#include "person.h"



Person Person::mapJson(const QJsonObject &json)
{
    Person objPerson;
    objPerson.id=json["id"].toInt();
    objPerson.firstname=json["firstname"].toString();
    objPerson.lastname=json["lastname"].toString();
    return objPerson;
}
