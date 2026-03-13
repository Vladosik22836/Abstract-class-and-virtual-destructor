#include "Apartment.h"
#include "common.h"

Apartment::Apartment() {
    apartmentNumber = 0;
    floor = 0;
    residents = nullptr;
    residentCount = 0;
}

Apartment::Apartment(int number, int apartmentFloor) {
    apartmentNumber = number;
    floor = apartmentFloor;
    residents = nullptr;
    residentCount = 0;
}

Apartment::Apartment(const Apartment& other) {
    apartmentNumber = other.apartmentNumber;
    floor = other.floor;
    residentCount = other.residentCount;

    if (residentCount > 0) {
        residents = new Person[residentCount];
        for (int i = 0; i < residentCount; i++)
            residents[i] = other.residents[i];
    }
    else {
        residents = nullptr;
    }
}

Apartment& Apartment::operator=(const Apartment& other) {
    if (this != &other) {
        delete[] residents;

        apartmentNumber = other.apartmentNumber;
        floor = other.floor;
        residentCount = other.residentCount;

        if (residentCount > 0) {
            residents = new Person[residentCount];
            for (int i = 0; i < residentCount; i++)
                residents[i] = other.residents[i];
        }
        else {
            residents = nullptr;
        }
    }
    return *this;
}

Apartment::~Apartment() {
    delete[] residents;
}

void Apartment::addResident(const Person& person) {
    Person* newResidents = new Person[residentCount + 1];

    for (int i = 0; i < residentCount; i++)
        newResidents[i] = residents[i];

    newResidents[residentCount] = person;

    delete[] residents;
    residents = newResidents;

    residentCount++;
}

int Apartment::getApartmentNumber() const {
    return apartmentNumber;
}

int Apartment::getFloor() const {
    return floor;
}

void Apartment::print() const {
    cout << "Apartment #" << apartmentNumber
        << ", Floor: " << floor << endl;

    for (int i = 0; i < residentCount; i++) {
        cout << "  ";
        residents[i].print();
    }
}