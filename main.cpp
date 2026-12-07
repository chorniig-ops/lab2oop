#include <iostream>
#include "CarManager.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");

    // 1. Демонстрація роботи різних конструкторів та статичного масиву об'єктів
    cout << "=== ДЕМОНСТРАЦIЯ КОНСТРУКТОРIВ ТА МАСИВУ ОБ'ЄКТIВ ===" << endl;
    Engine customEngine(3.0, 249, "B58B30-9981");

    Car demoFleet[3] = {
        Car(),                                                          // Конструктор без параметрів
        Car("Skoda Octavia", "Сiрий"),                                  // Конструктор з 2 параметрами
        Car("BMW X5", "Чорний", "КА0001ВР", customEngine)               // Конструктор з 4 параметрами
    };

    for (int i = 0; i < 3; i++) {
        demoFleet[i].show();
    }

    // Демонстрація методів перепризначення номера та кольору
    demoFleet[1].reassignRegNumber("ВС7788НН");
    demoFleet[1].repaintColor("Синiй металiк");
    cout << "\nОновленi данi другого автомобiля:" << endl;
    demoFleet[1].show();

    // 2. Робота з динамічним масивом об'єктів через менеджер (ввід з консолі)
    cout << "\n=== РОБОТА З КОРИСТУВАЦЬКИМ МАСИВОМ ОБ'ЄКТIВ ===" << endl;
    CarManager manager;
    manager.fillCars();
    manager.showAll();
    manager.updateCarDetails();
    manager.showAll();

    system("pause");
    return 0;
}