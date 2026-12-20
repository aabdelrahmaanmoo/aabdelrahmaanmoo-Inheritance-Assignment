#include "Person.h"

std::string Person::getFullName() const
{
    return fullName;
}
std::string Person::getNationalID() const
{
    return nationalID;
}
Person::Person(std::string fullName, std::string nationalID) : fullName(fullName), nationalID(nationalID)
{
}
