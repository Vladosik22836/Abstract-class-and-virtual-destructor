#pragma once

#ifndef APARTMENT_H
#define APARTMENT_H

#include "Person.h"

class Apartment {
private:
    int apartmentNumber;
    int floor;

    Person* residents;
    int residentCount;

public:
    Apartment();
    Apartment(int number, int apartmentFloor);
    Apartment(const Apartment& other);
    Apartment& operator=(const Apartment& other);
    ~Apartment();

    void addResident(const Person& person);

    int getApartmentNumber() const;
    int getFloor() const;

    void print() const;
};

#endif