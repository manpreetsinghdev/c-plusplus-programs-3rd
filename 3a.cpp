#include <iostream>
using namespace std;

class Sports {
protected:
    string sportName;
    int score;

public:
    Sports(string sName, int s) {
        sportName = sName;
        score = s;
    }
};

class Academics {
protected:
    string subject;
    int marks;

public:
    Academics(string sub, int m) {
        subject = sub;
        marks = m;
    }
};

class StudentPerformance : public Sports, public Academics {
public:
    StudentPerformance(string sName, int s, string sub, int m)
        : Sports(sName, s), Academics(sub, m) {}

    void displayPerformance() {
        cout << "Sport: " << sportName << endl;
        cout << "Score: " << score << endl;
        cout << "Subject: " << subject << endl;
        cout << "Marks: " << marks << endl;
        cout << "Total Performance: " << score + marks << endl;
    }
};

int main() {
    StudentPerformance sp("Football", 85, "Mathematics", 90);
    sp.displayPerformance();
    return 0;
}
