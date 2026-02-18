#include <iostream>
using namespace std;

class Vehicle {
protected:
    string brand;
    int speed;

public:
    Vehicle(string b, int s) {
        brand = b;
        speed = s;
    }
};

class Car : virtual public Vehicle {
protected:
    int numDoors;

public:
    Car(string b, int s, int d)
        : Vehicle(b, s) {
        numDoors = d;
    }
};

class Bike : virtual public Vehicle {
protected:
    bool hasGear;

public:
    Bike(string b, int s, bool g)
        : Vehicle(b, s) {
        hasGear = g;
    }
};

class SportsCar : public Car, public Bike {
public:
    SportsCar(string b, int s, int d, bool g)
        : Vehicle(b, s), Car(b, s, d), Bike(b, s, g) {}

    void turboMode() {
        cout << "Brand: " << brand << endl;
        cout << "Speed: " << speed << endl;
        cout << "Doors: " << numDoors << endl;
        cout << "Has Gear: " << (hasGear ? "Yes" : "No") << endl;
        cout << "Turbo Mode Activated!" << endl;
    }
};

int main() {
    SportsCar sc("BMW", 220, 2, true);
    sc.turboMode();
    return 0;
}
