// Author: Daniel Gonzalez
// Date: 10-28-26
// Purpose:

#include "Car.h"

int main() {

    Car car1;
    car1.displayInfo();
    cout << endl;

    car1.setMake("Honda");
    car1.setModel("Accord");
    car1.setYear(2022);
    car1.displayInfo();
    cout << endl;

    Car car2("Ford", "Mustand", 2024);
    car2.displayInfo();
    cout << endl;

    cout << "Car 2 Make: " << car2.getMake() << endl;
    cout << "Car 2 Model: " << car2.getModel() << endl;
    cout << "Car 2 Year: " << car2.getYear() << endl;

    return 0;
}