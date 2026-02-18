#include <iostream>
using namespace std;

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

class Student : virtual public Person {
protected:
    int studentID;

public:
    Student(string n, int a, int id)
        : Person(n, a) {
        studentID = id;
    }
};

class Teacher : virtual public Person {
protected:
    int teacherID;

public:
    Teacher(string n, int a, int id)
        : Person(n, a) {
        teacherID = id;
    }
};

class TeachingAssistant : public Student, public Teacher {
public:
    TeachingAssistant(string n, int a, int sid, int tid)
        : Person(n, a), Student(n, a, sid), Teacher(n, a, tid) {}

    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Student ID: " << studentID << endl;
        cout << "Teacher ID: " << teacherID << endl;
    }
};

int main() {
    TeachingAssistant ta("Ali", 25, 101, 201);
    ta.display();
    return 0;
}
