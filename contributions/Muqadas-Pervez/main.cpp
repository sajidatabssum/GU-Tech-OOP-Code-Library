#include <iostream>
#include <string>
using namespace std;

// Aggregation: A University has a Teacher,
// but the Teacher can exist independently.
class Teacher {
private:
    string name;
    string subject;
public:
    Teacher(string n, string s) {
        name = n;
        subject = s;
    }
    string getName() const {
        return name;
    }
    string getSubject() const {
        return subject;
    }
};
class University {
private:
    const Teacher* teacher;  
public:
    // University receives an existing Teacher object
    University(const Teacher* t) {
        teacher = t;
    }
    void displayTeacher() const {
        if (teacher != nullptr) {
            cout << "Teacher Name: " << teacher->getName() << endl;
            cout << "Subject: " << teacher->getSubject() << endl;
        }
    }
};
int main() {
    // Teacher object is created independently
    Teacher teacher1("Muqadas Pervez", "Object Oriented Programming");
    {
        // University uses the existing Teacher object
        University university1(&teacher1);
        cout << "University Teacher Details" << endl;
        cout << "" << endl;
        university1.displayTeacher();
    }
    // Teacher still exists after University object is destroyed
    cout << "\nTeacher still exists independently: "
         << teacher1.getName() << endl;
    return 0;
}