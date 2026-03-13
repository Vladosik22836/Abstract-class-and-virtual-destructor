#include "Building.h"
#include "common.h"
#include <cstring>

Building::Building() {
    address = nullptr;
    apartments = nullptr;
    apartmentCount = 0;
}

Building::Building(const char* addr) {
    address = nullptr;
    setAddress(addr);
    apartments = nullptr;
    apartmentCount = 0;
}

Building::Building(const Building& other) {
    address = nullptr;
    setAddress(other.address);
    apartmentCount = other.apartmentCount;

    if (apartmentCount > 0) {
        apartments = new Apartment[apartmentCount];
        for (int i = 0; i < apartmentCount; i++)
            apartments[i] = other.apartments[i];
    }
    else {
        apartments = nullptr;
    }
}

Building& Building::operator=(const Building& other) {
    if (this != &other) {
        delete[] address;
        delete[] apartments;

        setAddress(other.address);
        apartmentCount = other.apartmentCount;

        if (apartmentCount > 0) {
            apartments = new Apartment[apartmentCount];
            for (int i = 0; i < apartmentCount; i++)
                apartments[i] = other.apartments[i];
        }
        else {
            apartments = nullptr;
        }
    }
    return *this;
}

Building::~Building() {
    delete[] address;
    delete[] apartments;
}

void Building::setAddress(const char* addr) {
    delete[] address;

    if (addr) {
        address = new char[strlen(addr) + 1];
        strcpy(address, addr);
    }
    else {
        address = nullptr;
    }
}

void Building::addApartment(const Apartment& apartment) {
    Apartment* newArr = new Apartment[apartmentCount + 1];

    for (int i = 0; i < apartmentCount; i++)
        newArr[i] = apartments[i];

    newArr[apartmentCount] = apartment;

    delete[] apartments;
    apartments = newArr;

    apartmentCount++;
}

void Building::print() const {
    cout << "Building: " << (address ? address : "Unknown") << endl;

    for (int i = 0; i < apartmentCount; i++) {
        apartments[i].print();
        cout << endl;
    }
}