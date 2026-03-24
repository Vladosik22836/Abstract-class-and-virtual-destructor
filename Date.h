#pragma once

#include <iostream>
using namespace std;

class Date {
private:
    int day;
    int month;
    int year;

    int daysInMonth() const;
    void normalize();

public:
    Date();
    Date(int d, int m, int y);

    void addDay();

    Date& operator++();
    Date operator++(int);

    Date& operator--();
    Date operator--(int);

    bool operator==(const Date& other) const;
    bool operator!=(const Date& other) const;
    bool operator>(const Date& other) const;
    bool operator<(const Date& other) const;

    Date& operator=(const Date& other);

    Date& operator+=(int days);
    Date& operator-=(int days);

    friend ostream& operator<<(ostream& os, const Date& d);
    friend istream& operator>>(istream& is, Date& d);
};