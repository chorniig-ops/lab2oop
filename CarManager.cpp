#include "CarManager.h"

CarManager::CarManager() {
    cout << "Введiть кiлькiсть автомобiлiв для додавання в базу: ";
    carCount = (int)ConsolIO::GetValue(cin);
    if (carCount <= 0) carCount = 1;
    cars = new Car[carCount];
}

CarManager::~CarManager() {
    delete[] cars;
}

void CarManager::fillCars() {
    for (int i = 0; i < carCount; i++) {
        cout << "\n--- Введення даних для автомобiля #" << (i + 1) << " ---" << endl;

        cout << "\tВведiть марку авто: ";
        char* brand = ConsolIO::GetText(cin);
        cars[i].setBrand(brand);
        delete[] brand;

        cout << "\tВведiть колiр авто: ";
        char* color = ConsolIO::GetText(cin);
        cars[i].setColor(color);
        delete[] color;

        cout << "\tВведiть номер держреєстрацiї (напр. ВС1234АА): ";
        char* reg = ConsolIO::GetText(cin);
        cars[i].setRegNumber(reg);
        delete[] reg;

        cout << "\tВведiть об'єм двигуна (л): ";
        double vol = ConsolIO::GetValue(cin);

        cout << "\tВведiть потужнiсть двигуна (к.с.): ";
        int pwr = (int)ConsolIO::GetValue(cin);

        cout << "\tВведiть заводський номер двигуна: ";
        char* serial = ConsolIO::GetText(cin);

        Engine eng(vol, pwr, serial);
        cars[i].setEngine(eng);
        delete[] serial;
    }
}

void CarManager::showAll() const {
    cout << "\n================ СПИСОК АВТОМОБIЛIВ ================" << endl;
    for (int i = 0; i < carCount; i++) {
        cout << "Запис #" << (i + 1) << ":" << endl;
        cars[i].show();
    }
}

void CarManager::updateCarDetails() {
    cout << "\nВведiть номер запису авто для змiни номера та кольору (1 - " << carCount << "): ";
    int idx = (int)ConsolIO::GetValue(cin) - 1;

    if (idx < 0 || idx >= carCount) {
        cout << "\tПомилка: некоректний номер запису!" << endl;
        return;
    }

    cout << "\tВведiть новий номер держреєстрацiї: ";
    char* newReg = ConsolIO::GetText(cin);
    cars[idx].reassignRegNumber(newReg);
    delete[] newReg;

    cout << "\tВведiть новий колiр автомобiля: ";
    char* newColor = ConsolIO::GetText(cin);
    cars[idx].repaintColor(newColor);
    delete[] newColor;
}