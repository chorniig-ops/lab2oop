#include "Car.h"
#include <iostream>

using namespace std;

Car::Car() : engine(), brand(nullptr), color(nullptr), regNumber(nullptr) {
    setBrand("Невідома марка");
    setColor("Білий");
    setRegNumber("Б/Н");
}

Car::Car(const char* br, const char* col) : engine(), brand(nullptr), color(nullptr), regNumber(nullptr) {
    setBrand(br);
    setColor(col);
    setRegNumber("Тимчасовий");
}

Car::Car(const char* br, const char* col, const char* reg, const Engine& eng)
    : engine(eng), brand(nullptr), color(nullptr), regNumber(nullptr) {
    setBrand(br);
    setColor(col);
    setRegNumber(reg);
}

Car::Car(const char* br, const char* col, const char* reg, double vol, int pwr, const char* serial)
    : engine(vol, pwr, serial), brand(nullptr), color(nullptr), regNumber(nullptr) {
    setBrand(br);
    setColor(col);
    setRegNumber(reg);
}

Car::Car(const Car& other) : engine(other.engine), brand(nullptr), color(nullptr), regNumber(nullptr) {
    setBrand(other.brand);
    setColor(other.color);
    setRegNumber(other.regNumber);
}

Car& Car::operator=(const Car& other) {
    if (this != &other) {
        engine = other.engine;
        setBrand(other.brand);
        setColor(other.color);
        setRegNumber(other.regNumber);
    }
    return *this;
}

Car::~Car() {
    delete[] brand;
    delete[] color;
    delete[] regNumber;
}

const char* Car::getBrand() const { return brand; }
void Car::setBrand(const char* br) {
    delete[] brand;
    const char* src = (br != nullptr) ? br : "Unknown";
    brand = new char[strlen(src) + 1];
    strcpy(brand, src);
}

const char* Car::getColor() const { return color; }
void Car::setColor(const char* col) {
    delete[] color;
    const char* src = (col != nullptr) ? col : "Unknown";
    color = new char[strlen(src) + 1];
    strcpy(color, src);
}

const char* Car::getRegNumber() const { return regNumber; }
void Car::setRegNumber(const char* reg) {
    delete[] regNumber;
    const char* src = (reg != nullptr) ? reg : "Unknown";
    regNumber = new char[strlen(src) + 1];
    strcpy(regNumber, src);
}

Engine Car::getEngine() const { return engine; }
void Car::setEngine(const Engine& eng) { engine = eng; }

void Car::reassignRegNumber(const char* newRegNumber) {
    cout << "-> Перереєстрацiя авто [" << brand << "]: старий номер (" << regNumber
        << ") змiнено на (" << newRegNumber << ")." << endl;
    setRegNumber(newRegNumber);
}

void Car::repaintColor(const char* newColor) {
    cout << "-> Змiна кольору авто [" << brand << "]: старий колiр (" << color
        << ") змiнено на (" << newColor << ")." << endl;
    setColor(newColor);
}

void Car::show() const {
    cout << "\tАвтомобiль: " << brand << endl;
    cout << "\tКолiр: " << color << " | Держномер: " << regNumber << endl;
    cout << "\t";
    engine.show();
    cout << "\n------------------------------------------------------------" << endl;
}