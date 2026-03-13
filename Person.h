#pragma once
#ifndef PERSON_H
#define PERSON_H

class Person {
private:
    char* fullName;
    int age;

public:
    Person();
    Person(const char* name, int personAge);
    Person(const Person& other);
    Person& operator=(const Person& other);
    ~Person();

    void setFullName(const char* name);
    void setAge(int personAge);

    const char* getFullName() const;
    int getAge() const;

    void print() const;
};

#endif