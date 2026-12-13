#include <iostream>
#include <string>
using namespace std;

// Copy Constructor: initializes a new object using an existing object of the same class.
class Student {
private:
    string name;
    int rollNumber;
    double gpa;

public:
    // Parameterized constructor
    Student(string n, int r, double g) {
        name = n;
        rollNumber = r;
        gpa = g;
    }

    // Copy constructor
    Student(const Student &other) {
        name = other.name;
        rollNumber = other.rollNumber;
        gpa = other.gpa;
    }

    // Display student details
    void display() const {
        cout << "Name: " << name
             << ", Roll No: " << rollNumber
             << ", GPA: " << gpa << "\n";
    }
};

int main() {
    Student s1("Jawad Ali", 15, 3.75);
    Student s2(s1); // invokes copy constructor

    cout << "Original:\n";
    s1.display();

    cout << "Copied:\n";
    s2.display();

    return 0;
}