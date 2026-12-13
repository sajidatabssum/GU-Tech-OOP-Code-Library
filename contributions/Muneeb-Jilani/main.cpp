#include<iostream>
#include<string>
using namespace std;

class Engine {
private:
    string type;

public:
    Engine(const string& engineType) : type(engineType) {
        cout << "  [Member] Engine Constructor called (" << type << ")" << endl;
    }

    ~Engine() {
        cout << "  [Member] Engine Destructor called (" << type << ")" << endl;
    }
};

class Vehicle {
protected:
    string brand;

public:
    Vehicle(const string& vehicleBrand) : brand(vehicleBrand) {
        cout << "[Base] Vehicle Constructor called (" << brand << ")" << endl;
    }

    virtual ~Vehicle() {
        cout << "[Base] Vehicle Destructor called (" << brand << ")" << endl;
    }
};
class Car : public Vehicle {
private:
    Engine engine;
    string model;

public:
    Car(const string& carBrand, const string& carModel, const string& engineType)
        : Vehicle(carBrand), engine(engineType), model(carModel) {
        cout << "[Derived] Car Constructor called (" << brand << " " << model << ")" << endl;
    }

    ~Car() override {
        cout << "[Derived] Car Destructor called (" << brand << " " << model << ")" << endl;
    }

    void displayInfo() const {
        cout << ">>> Car Active: " << brand << " " << model << endl;
    }
};

int main() {
    cout << " 1. Creating Local Object inside a Block Scope " << endl;
    {
        Car myCar("Toyota", "Corolla", "1.8L Hybrid");
        myCar.displayInfo();

        cout << "\n Exiting Block Scope (Destruction Begins) " << endl;
    }
    cout << "\n 2. Multiple Objects Creation & Destruction (LIFO Order) " << endl;
    Car firstCar("Honda", "Civic", "1.5L Turbo");
    Car secondCar("Suzuki", "Alto", "660cc");

    cout << "\n Program Ending (Objects destroyed in reverse order of creation) " << endl;
    
    return 0;
}