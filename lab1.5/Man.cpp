// Реалізацію методів розміщено в окремому модулі
#include "Man.h"
#include <iostream>
#include <sstream>

using namespace std;

// Методи запису контролюють значення аргументів на коректність
bool Man::setName(string name) {
    if (!name.empty()) {
        this->name = name;
        return true;
    }
    return false;
}

bool Man::setAge(int age) {
    if (age >= 0 && age <= 150) {
        this->age = age;
        return true;
    }
    return false;
}

bool Man::setGender(string gender) {
    if (!gender.empty()) {
        this->gender = gender;
        return true;
    }
    return false;
}

bool Man::setWeight(double weight) {
    if (weight > 0.0) {
        this->weight = weight;
        return true;
    }
    return false;
}

// Метод ініціалізації полів Init()
void Man::Init(string name, int age, string gender, double weight) {
    // Використання методів запису для неможливості обходу перевірки
    if (!setName(name)) this->name = "Unknown";
    if (!setAge(age)) this->age = 0;
    if (!setGender(gender)) this->gender = "Unknown";
    if (!setWeight(weight)) this->weight = 1.0;
}

// Метод введення з клавіатури Read()
void Man::Read() {
    string n, g;
    int a;
    double w;

    cout << "Name: ";
    cin >> n;
    cout << "Age: ";
    cin >> a;
    cout << "Gender: ";
    cin >> g;
    cout << "Weight: ";
    cin >> w;

    Init(n, a, g, w);
}

// Метод виведення на екран Displау()
void Man::Display() const {
    cout << "Name: " << name << ", Age: " << age
        << ", Gender: " << gender << ", Weight: " << weight << endl;
}

// Метод перетворення до літерного рядку toString()
string Man::toString() const {
    stringstream ss;
    ss << "Man[Name=" << name << ", Age=" << age
        << ", Gender=" << gender << ", Weight=" << weight << "]";
    return ss.str();
}