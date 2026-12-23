#include "Person.h"

Person::Person(std::string fullName, std::string nationalID)
    : fullName(fullName),
      nationalID(nationalID)
{
}

std::string Person::getFullName() const
{
    return fullName;
}

std::string Person::getNationalID() const
{
    return nationalID;
}
