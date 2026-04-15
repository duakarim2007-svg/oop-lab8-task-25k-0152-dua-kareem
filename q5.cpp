#include <iostream>
using namespace std;

class Student {
    string name;
    float g1, g2, g3;

public:
    Student(string n, float a, float b, float c) {
        name = n;
        g1 = a;
        g2 = b;
        g3 = c;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Grades: " << g1 << ", " << g2 << ", " << g3 << endl;
    }

    friend class Teacher;
    friend float calculateAverageGrade(Student s);
};

class Teacher {
public:
    void updateGrade(Student &s, int which, float newGrade) {
        if (which == 1) s.g1 = newGrade;
        else if (which == 2) s.g2 = newGrade;
        else if (which == 3) s.g3 = newGrade;
    }
};

float calculateAverageGrade(Student s) {
    return (s.g1 + s.g2 + s.g3) / 3.0;
}

int main() {
    Student s1("Ali", 75, 80, 65);

    cout << "Before update:" << endl;
    s1.display();
    cout << "Average: " << calculateAverageGrade(s1) << endl;

    Teacher t;
    t.updateGrade(s1, 3, 90); // teacher changes grade

    cout << "\nAfter teacher update:" << endl;
    s1.display();
    cout << "New Average: " << calculateAverageGrade(s1) << endl;

    return 0;
}
