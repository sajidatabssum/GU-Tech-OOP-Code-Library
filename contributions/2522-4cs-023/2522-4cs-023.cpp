/*
 * Student Name: Muhammad Hamza
 * University ID: 2522-4CS-023
 * Assigned OOP Concept: Hierarchical Inheritance
 */

#include <iostream>
#include <string>

using namespace std;
class UniversityMember {
protected:
    string name;
    string universityID;

public:
    UniversityMember(string memberName, string id) {
        name = memberName;
        universityID = id;
    }   void displayBasicInfo() const {
        cout << "Name:          " << name << endl;
        cout << "University ID: " << universityID << endl;
    }
};
class Student : public UniversityMember {
private:
    string department;
    double cgpa;

public:
    Student(string studentName, string id, string dept, double studentCgpa)
        : UniversityMember(studentName, id) {
        department = dept;
        cgpa = studentCgpa;
    }

    void displayStudentInfo() const {
        cout << "--- Student Record ---" << endl;
        displayBasicInfo();
        cout << "Department:    " << department << endl;
        cout << "CGPA:          " << cgpa << endl;
    }
};
class Faculty : public UniversityMember {
private:
    string designation;
    string courseTaught;

public:
    Faculty(string facultyName, string id, string role, string course)
        : UniversityMember(facultyName, id) {
        designation = role;
        courseTaught = course;
    }

    void displayFacultyInfo() const {
        cout << "--- Faculty Record ---" << endl;
        displayBasicInfo(); 
        cout << "Designation:   " << designation << endl;
        cout << "Course Taught: " << courseTaught << endl;
    }
};

int main() {

    Student student1("Muhammad Hamza", "2522-4CS-023", "Computer Science", 3.85);
    Faculty faculty1("Sajida Tabassum", "FAC-101", "Instructor", "Object-Oriented Programming Lab");
    student1.displayStudentInfo();
    cout << endl;
    faculty1.displayFacultyInfo();

    return 0;
}