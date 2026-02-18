#include <iostream>
using namespace std;

class Employee {
protected:
    string name;
    int id;
    double salary;

public:
    Employee(string n, int i, double s) {
        name = n;
        id = i;
        salary = s;
    }

    void displayEmployee() {
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "Salary: " << salary << endl;
    }
};

class Manager : public Employee {
private:
    double bonus;

public:
    Manager(string n, int i, double s, double b)
        : Employee(n, i, s) {
        bonus = b;
    }

    void displayTotalSalary() {
        displayEmployee();
        cout << "Bonus: " << bonus << endl;
        cout << "Total Salary: " << salary + bonus << endl;
    }
};

int main() {
    Manager m1("Ali", 101, 50000, 10000);
    m1.displayTotalSalary();
    return 0;
}
