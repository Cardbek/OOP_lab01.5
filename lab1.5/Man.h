// Визначення класу розміщено в окремому модулі
#pragma once
#include <string>

using namespace std;

// Клас, що описує поле класу-контейнера, визначений як незалежний
class Man {
private:
    // Клас із закритими полями: ім’я, вік, стать і вага
    string name;
    int age;
    string gender;
    double weight;

public:
    // Константні методи зчитування
    string getName() const { return name; }
    int getAge() const { return age; }
    string getGender() const { return gender; }
    double getWeight() const { return weight; }

    // Методи запису (включаючи переприсвоєння імені, зміни віку і зміни ваги)
    bool setName(string name);
    bool setAge(int age);
    bool setGender(string gender);
    bool setWeight(double weight);

    // Обов'язкові методи за умовою
    void Init(string name, int age, string gender, double weight);
    void Read();
    void Display() const;
    string toString() const;
};