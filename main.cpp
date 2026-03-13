#include "Building.h"
#include "common.h"

int main() {

    Person p1("Ivan Petrenko", 25);
    Person p2("Olena Shevchenko", 31);
    Person p3("Max Bondarenko", 19);

    Apartment a1(12, 3);
    a1.addResident(p1);
    a1.addResident(p2);

    Apartment a2(25, 5);
    a2.addResident(p3);

    Building house("Soborna 15, Vinnytsia");

    house.addApartment(a1);
    house.addApartment(a2);

    house.print();
}