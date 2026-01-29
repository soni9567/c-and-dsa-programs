#include <iostream>
using namespace std;

class Vehicle {
public:
    int speed;
    int fuel;

    void display() {
        cout << "Speed: " << speed << " km/h"<<endl;
        cout << "Fuel: " << fuel << " liters"<<endl;
    }
};

class Car : public Vehicle {
public:
    int doors;

    void displayCar() {
        cout << "Car Details"<<endl;
        display();
        cout << "Doors: " << doors << endl;
    }
};

class Bike : public Vehicle {
public:
    bool helmetRequired;

    void displayBike() {
        cout << "Bike Details"<<endl;
        display();
        cout << "Wearing helmet is compulsory"<< endl;
    }
};

int main() {
    Car c;
    c.speed = 120;
    c.fuel = 40;
    c.doors = 4;
    c.displayCar();

    Bike b;
    b.speed = 80;
    b.fuel = 10;
    b.displayBike();

    return 0;
}