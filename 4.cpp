#include <iostream>
using namespace std;

class Vehicle {
protected:
    string brand;
    int year;

public:
    Vehicle(string b, int y) {
        brand = b;
        year = y;
    }

    void displayVehicle() {
        cout << "Brand: " << brand << endl;
        cout << "Year: " << year << endl;
    }
};

class Car : public Vehicle {
private:
    string fuelType;

public:
    Car(string b, int y, string f)
        : Vehicle(b, y) {
        fuelType = f;
    }

    void displayCar() {
        displayVehicle();
        cout << "Fuel Type: " << fuelType << endl;
    }
};

class Bike : public Vehicle {
private:
    int engineCC;

public:
    Bike(string b, int y, int cc)
        : Vehicle(b, y) {
        engineCC = cc;
    }

    void displayBike() {
        displayVehicle();
        cout << "Engine CC: " << engineCC << endl;
    }
};

int main() {
    Car c1("Toyota", 2022, "Petrol");
    Bike b1("Yamaha", 2021, 150);

    cout << "Car Details:\n";
    c1.displayCar();

    cout << "\nBike Details:\n";
    b1.displayBike();

    return 0;
}
