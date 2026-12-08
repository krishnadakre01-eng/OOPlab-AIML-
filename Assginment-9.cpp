#include <iostream>
using namespace std;

class Vehicle
{
protected:
    string brand;
    int speed;

public:
    void getVehicle()
    {
        cout << "Enter brand: ";
        cin >> brand;
        cout << "Enter speed: ";
        cin >> speed;
    }

    void displayVehicle()
    {
        cout << "Brand: " << brand << endl;
        cout << "Speed: " << speed << " km/h" << endl;
    }
};

class Car : public Vehicle
{
    int seats;

public:
    void getCar()
    {
        getVehicle();
        cout << "Enter seats: ";
        cin >> seats;
    }

    void displayCar()
    {
        displayVehicle();
        cout << "Seats: " << seats << endl;
    }
};

class Bus : public Vehicle
{
    int capacity;

public:
    void getBus()
    {
        getVehicle();
        cout << "Enter capacity: ";
        cin >> capacity;
    }

    void displayBus()
    {
        displayVehicle();
        cout << "Capacity: " << capacity << endl;
    }
};

int main()
{
    Car c;
    Bus b;

    cout << "Enter Car Details:\n";
    c.getCar();

    cout << "\nEnter Bus Details:\n";
    b.getBus();

    cout << "\nCar Details:\n";
    c.displayCar();

    cout << "\nBus Details:\n";
    b.displayBus();

    return 0;
}
