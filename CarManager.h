#pragma once
#include "Car.h"
#include "ConsolIO.h"

class CarManager {
private:
    int carCount;
    Car* cars; // Динамічний масив об'єктів класу Car

public:
    CarManager();
    ~CarManager();

    void fillCars();
    void showAll() const;
    void updateCarDetails();
};