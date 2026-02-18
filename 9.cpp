#include <iostream>
using namespace std;

class Base {
public:
    virtual ~Base() {
        cout << "Base Destructor Called" << endl;
    }
};

class Derived : public Base {
public:
    ~Derived() {
        cout << "Derived Destructor Called" << endl;
    }
};

int main() {
    Base* ptr = new Derived();
    delete ptr;  // Calls Derived destructor first, then Base destructor
    return 0;
}
