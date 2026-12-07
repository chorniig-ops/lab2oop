#pragma once
#include <iostream>
#include <cstring>

class Engine {
private:
    double volume;        // Об'єм двигуна (л)
    int power;            // Потужність (к.с.)
    char* serialNumber;   // Заводський номер

public:
    Engine();
    Engine(double vol, int pwr);
    Engine(double vol, int pwr, const char* serial);
    Engine(const Engine& other);

    Engine& operator=(const Engine& other);
    ~Engine();

    double getVolume() const;
    void setVolume(double vol);

    int getPower() const;
    void setPower(int pwr);

    const char* getSerialNumber() const;
    void setSerialNumber(const char* serial);

    void show() const;
};