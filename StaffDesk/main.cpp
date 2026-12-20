#include <iostream>
#include "Person.h"

int main()
{
    Person p("Abdelrahman Mohamed", "12345678901234");

    std::cout << "Full Name: " << p.getFullName() << '\n';
    std::cout << "National ID: " << p.getNationalID() << '\n';

    return 0;
}
