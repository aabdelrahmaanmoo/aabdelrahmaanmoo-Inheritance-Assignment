#pragma once
#include <string>

class Person
{
  private:
    std::string fullName;
    std::string nationalID;

  public:
    Person(std::string fullName, std::string nationalID);
    std::string getFullName() const;
    std::string getNationalID() const;
};
