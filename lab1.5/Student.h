#pragma once
#include <string>
#include "Man.h"

using namespace std;

// Клас-контейнер Student
class Student {
private:
    // Поля «людина» та «курс»
    Man man;
    int course;

public:
    Man getMan() const { return man; }
    int getCourse() const { return course; }

    void setMan(Man man);

    // Метод переприсвоєння курсу
    bool setCourse(int course);

    // Метод збільшення курсу
    void increaseCourse();

    void Init(Man man, int course);
    void Read();
    void Display() const;
    string toString() const;
};