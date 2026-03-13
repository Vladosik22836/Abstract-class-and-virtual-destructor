#pragma once

#ifndef BUILDING_H
#define BUILDING_H

#include "Apartment.h"

class Building {
private:
    char* address;
    Apartment* apartments;
    int apartmentCount;

public:
    Building();
    Building(const char* addr);
    Building(const Building& other);
    Building& operator=(const Building& other);
    ~Building();

    void setAddress(const char* addr);
    void addApartment(const Apartment& apartment);

    void print() const;
};

#endif