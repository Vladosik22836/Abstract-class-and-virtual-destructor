#include "Person.h"
#include "common.h"
#include <cstring>

Person::Person() {
    fullName = nullptr;
    age = 0;
}

Person::Person(const char* name, int personAge) {
    fullName = nullptr;
    setFullName(name);
    age = personAge;
}

Person::Person(const Person& other) {
    fullName = nullptr;
    setFullName(other.fullName);
    age = other.age;
}

Person& Person::operator=(const Person& other) {
    if (this != &other) {
        setFullName(other.fullName);
        age = other.age;
    }
    return *this;
}

Person::~Person() {
    delete[] fullName;
}

void Person::setFullName(const char* name) {
    delete[] fullName;

    if (name) {
        fullName = new char[strlen(name) + 1];
        strcpy(fullName, name);
    }
    else {
        fullName = nullptr;
    }
}

void Person::setAge(int personAge) {
    age = personAge;
}

const char* Person::getFullName() const {
    return fullName ? fullName : "Unknown";
}

int Person::getAge() const {
    return age;
}

void Person::print() const {
    cout << "Name: " << getFullName()
        << ", Age: " << age << endl;
}