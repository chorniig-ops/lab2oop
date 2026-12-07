#pragma once
#include "Engine.h"

class Car {
private:
    Engine engine;        // Об'єкт класу ДВИГУН
    char* brand;          // Марка автомобіля
    char* color;          // Колір
    char* regNumber;      // Номер державної реєстрації

public:
    Car();
    Car(const char* br, const char* col);
    Car(const char* br, const char* col, const char* reg, const Engine& eng);
    Car(const char* br, const char* col, const char* reg, double vol, int pwr, const char* serial);
    Car(const Car& other);

    Car& operator=(const Car& other);
    ~Car();

    const char* getBrand() const;
    void setBrand(const char* br);

    const char* getColor() const;
    void setColor(const char* col);

    const char* getRegNumber() const;
    void setRegNumber(const char* reg);

    Engine getEngine() const;
    void setEngine(const Engine& eng);

    void reassignRegNumber(const char* newRegNumber);
    void repaintColor(const char* newColor);

    void show() const;
};