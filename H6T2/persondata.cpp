#include "persondata.h"


PersonData PersonData::mapJson(const QJsonObject &json)
{
    PersonData objP;
    objP.id=json["id"].toInt();
    objP.firstname=json["firstname"].toString();
    objP.lastname=json["lastname"].toString();
    return objP;
}
