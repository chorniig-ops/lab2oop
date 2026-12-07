#include "Engine.h"
#include <iostream>

using namespace std;

Engine::Engine() : volume(1.6), power(110), serialNumber(nullptr) {
    setSerialNumber("UNKNOWN-000");
}

Engine::Engine(double vol, int pwr) : volume(vol), power(pwr), serialNumber(nullptr) {
    setSerialNumber("DEFAULT-SN");
}

Engine::Engine(double vol, int pwr, const char* serial) : volume(vol), power(pwr), serialNumber(nullptr) {
    setSerialNumber(serial);
}

Engine::Engine(const Engine& other) : volume(other.volume), power(other.power), serialNumber(nullptr) {
    setSerialNumber(other.serialNumber);
}

Engine& Engine::operator=(const Engine& other) {
    if (this != &other) {
        volume = other.volume;
        power = other.power;
        setSerialNumber(other.serialNumber);
    }
    return *this;
}

Engine::~Engine() {
    delete[] serialNumber;
}

double Engine::getVolume() const { return volume; }
void Engine::setVolume(double vol) { volume = (vol > 0) ? vol : 1.0; }

int Engine::getPower() const { return power; }
void Engine::setPower(int pwr) { power = (pwr > 0) ? pwr : 50; }

const char* Engine::getSerialNumber() const { return serialNumber; }
void Engine::setSerialNumber(const char* serial) {
    delete[] serialNumber;
    const char* src = (serial != nullptr) ? serial : "UNKNOWN";
    serialNumber = new char[strlen(src) + 1];
    strcpy(serialNumber, src);
}

void Engine::show() const {
    cout << "Двигун [Об'єм: " << volume << " л, Потужнiсть: " << power
        << " к.с., Зав. номер: " << serialNumber << "]";
}