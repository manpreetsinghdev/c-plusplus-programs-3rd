#include <iostream>
using namespace std;

class Employee {
public:
    virtual double calculateSalary() = 0;  // Pure virtual function
    virtual ~Employee() {}  // Virtual destructor
};

class FullTimeEmployee : public Employee {
private:
    double monthlySalary;

public:
    FullTimeEmployee(double salary) {
        monthlySalary = salary;
    }

    double calculateSalary() override {
        return monthlySalary;
    }
};

class PartTimeEmployee : public Employee {
private:
    double hourlyWage;
    int hoursWorked;

public:
    PartTimeEmployee(double wage, int hours) {
        hourlyWage = wage;
        hoursWorked = hours;
    }

    double calculateSalary() override {
        return hourlyWage * hoursWorked;
    }
};

int main() {
    Employee* e1;
    Employee* e2;

    FullTimeEmployee fte(5000);
    PartTimeEmployee pte(20, 120);  // 20 /perHrs, 120 hours

    e1 = &fte;
    e2 = &pte;

    cout << "Full-Time Employee Salary: " << e1->calculateSalary() << endl;
    cout << "Part-Time Employee Salary: " << e2->calculateSalary() << endl;

    return 0;
}
