#include "Date.h"

// ===== ДОПОМІЖНІ =====

int Date::daysInMonth() const {
    if (month == 2) return 28;
    if (month == 4 || month == 6 || month == 9 || month == 11) return 30;
    return 31;
}

void Date::normalize() {
    if (day > daysInMonth()) {
        day = 1;
        month++;
        if (month > 12) {
            month = 1;
            year++;
        }
    }

    if (day < 1) {
        month--;
        if (month < 1) {
            month = 12;
            year--;
        }
        day = daysInMonth();
    }
}

// ===== КОНСТРУКТОРИ =====

Date::Date() : day(1), month(1), year(2000) {}

Date::Date(int d, int m, int y) : day(d), month(m), year(y) {}

// ===== ЛОГІКА =====

void Date::addDay() {
    day++;
    normalize();
}

// ===== ОПЕРАТОРИ =====

Date& Date::operator++() {
    day++;
    normalize();
    return *this;
}

Date Date::operator++(int) {
    Date temp = *this;
    ++(*this);
    return temp;
}

Date& Date::operator--() {
    day--;
    normalize();
    return *this;
}

Date Date::operator--(int) {
    Date temp = *this;
    --(*this);
    return temp;
}

bool Date::operator==(const Date& other) const {
    return day == other.day && month == other.month && year == other.year;
}

bool Date::operator!=(const Date& other) const {
    return !(*this == other);
}

bool Date::operator>(const Date& other) const {
    if (year != other.year) return year > other.year;
    if (month != other.month) return month > other.month;
    return day > other.day;
}

bool Date::operator<(const Date& other) const {
    return other > *this;
}

Date& Date::operator=(const Date& other) {
    if (this != &other) {
        day = other.day;
        month = other.month;
        year = other.year;
    }
    return *this;
}

Date& Date::operator+=(int days) {
    day += days;
    while (day > daysInMonth()) {
        day -= daysInMonth();
        month++;
        if (month > 12) {
            month = 1;
            year++;
        }
    }
    return *this;
}

Date& Date::operator-=(int days) {
    day -= days;
    while (day < 1) {
        month--;
        if (month < 1) {
            month = 12;
            year--;
        }
        day += daysInMonth();
    }
    return *this;
}

// ===== FRIEND =====

ostream& operator<<(ostream& os, const Date& d) {
    os << d.day << "." << d.month << "." << d.year;
    return os;
}

istream& operator>>(istream& is, Date& d) {
    cout << "Enter day month year: ";
    is >> d.day >> d.month >> d.year;
    return is;
}