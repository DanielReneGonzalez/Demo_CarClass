// Car.h
// Author: Daniel Gonzalez
// Date: 11/27/26.
// Purpose: Declares the Car class with constructors, getters, setters, and
// a display function.

#pragma once
#include <iostream>
using namespace std;

class Car {
    private:
    string make;
    string model;
    int year;

    public:
    Car();

    Car(string make, string model, int year);

    void setMake(string make);
    void setModel(string model);
    void setYear(int year);

    string getMake() const;
    string getModel() const;
    int getYear() const;

    void displayInfo() const;
};