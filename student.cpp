#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int rollNumber;
    float marks[5];

public:
    Student(string n, int r, float m[]) {
        name = n;
        rollNumber = r;
        for (int i = 0; i < 5; i++) {
            marks[i] = m[i];
        }
    }

    float getAverage() {
        float sum = 0;
        for (int i = 0; i < 5; i++) {
            sum += marks[i];
        }
        return sum / 5;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << rollNumber << endl;
        cout << "Marks: ";
        for (int i = 0; i < 5; i++) {
            cout << marks[i] << " ";
        }
        cout << endl;
        cout << "Average: " << getAverage() << endl;
    }
};

int main() {
    float marks1[5] = {90, 85, 80, 95, 88};
    float marks2[5] = {75, 80, 85, 70, 90};

    Student s1("Omar", 1, marks1);
    Student s2("Ahmed", 2, marks2);

    cout << "First Student:" << endl;
    s1.display();

    cout << "\nSecond Student:" << endl;
    s2.display();

    return 0;
}
