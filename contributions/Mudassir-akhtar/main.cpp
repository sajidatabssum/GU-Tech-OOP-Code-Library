#include <iostream>
using namespace std;

class Student {
private:
    string name;

public:
    // Constructor
    Student(string n) {
        name = n;
        cout << "Constructor called for " << name << endl;
    }

    void display() {
        cout << "Student Name: " << name << endl;
    }

    // Destructor
    ~Student() {
        cout << "Destructor called for " << name << endl;
    }
};

int main() {
    Student s1("Mudassir");

    s1.display();

    cout << "Program is ending..." << endl;

    return 0;
}