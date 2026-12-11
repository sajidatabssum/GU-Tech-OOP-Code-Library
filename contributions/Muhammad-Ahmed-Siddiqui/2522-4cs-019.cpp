#include <iostream>
#include <string>

using namespace std;

class Vehicle
{

protected:
    string vehicleType;
    string brand;
    int seats;

public:
    Vehicle(string vehicleType = "N/A", string brand = "N/A", int seats = 0) : vehicleType(vehicleType), brand(brand), seats(seats) {
	};

    virtual void displayInfo(){
        cout << "Vehicle Type: " << vehicleType << "\n";
        cout << "Brand: " << brand << "\n";
        cout << "Seats In Vehicle: " << seats << "\n";
    }
};

class Car : public Vehicle
{

protected:
    int avgMileage;
    int fuelCap;
    bool spareTyre;

public:
    Car(string vehicleType = "N/A", string brand = "N/A", int seats = 0, int avgMileage = 0, int fuelCap = 0, bool spareTyre = false) : Vehicle(vehicleType, brand, seats)
	,avgMileage(avgMileage), fuelCap(fuelCap), spareTyre(spareTyre) {
};

    void displayCarInfo()
    {
        Vehicle::displayInfo();
        cout << "Avgerage Mileage: " << avgMileage << "km/l \n";
        cout << "Fuel Capacity: " << fuelCap << "L \n";
        cout << "Spare Tyre: " << spareTyre << "\n";
    }
};

int main()
{

    Car c("Sedan", "BMW M5", 4, 24, 46, true);
	c.displayCarInfo();
    return 0;
}