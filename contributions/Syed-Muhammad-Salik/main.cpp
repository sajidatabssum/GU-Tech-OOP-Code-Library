// Student: Syed Muhammad Salik
// Concept: Composition in C++

#include <iostream>
using namespace std;

// Child class
class Engine {
public:
    void start() {
        cout << "Engine started!" << endl;
    }
};

// Parent class (Car HAS-A Engine)
class Car {
private:
    Engine engine; // Composition: Engine object inside Car

public:
    void drive() {
        engine.start(); // Using Engine's function
        cout << "Car is moving!" << endl;
    }
};

int main() {
    Car myCar;
    myCar.drive();

    return 0;
}