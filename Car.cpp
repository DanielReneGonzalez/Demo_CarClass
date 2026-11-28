//
// Author: Daniel Gonzalez
// Date: 11/27/20
//

#include "Car.h"

Car::Car() {
    make = "Unknown";
    model = "Unknown";
    year = 0;
}

Car::Car(string pMake, string pModel, int pYear) {
    make = pMake;
    model = pModel;
    year = pYear;
}

void Car::setMake(string pMake) {
    make = pMake;
}

void Car::setModel(string pModel) {
    model = pModel;
}

void Car::setYear(int pYear) {
    if (pYear >= 1889 && pYear <= 2025) {
        year = pYear;
    } else {
        cout << "Invalid year. Must be between 1889 and 2025." << endl;
    }
}

string Car::getMake() const {
    return make;
}

string Car::getModel() const {
    return model;
}

int Car::getYear() const {
    return year;
}

void Car::displayInfo() const {
    cout << "Make: " << make << endl;
    cout << "Model: " << model << endl;
    cout << "Year: " << year << endl;
}