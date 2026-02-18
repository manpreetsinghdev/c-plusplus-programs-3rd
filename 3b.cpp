#include <iostream>
using namespace std;

class Employee {
protected:
    int employeeID;
    double salary;

public:
    Employee(int id, double sal) {
        employeeID = id;
        salary = sal;
    }
};

class Person {
protected:
    string name;
    int age;

public:
    Person(string n, int a) {
        name = n;
        age = a;
    }
};

class Manager : public Employee, public Person {
private:
    string department;

public:
    Manager(int id, double sal, string n, int a, string dept)
        : Employee(id, sal), Person(n, a) {
        department = dept;
    }

    void displayDetails() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Employee ID: " << employeeID << endl;
        cout << "Salary: " << salary << endl;
        cout << "Department: " << department << endl;
    }
};

int main() {
    Manager m1(101, 75000, "Ali", 35, "HR");
    m1.displayDetails();
    return 0;
}
