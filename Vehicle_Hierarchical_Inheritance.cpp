#include <iostream>
#include <string>
using namespace std;

class Vehicle
{
protected:
    string brand;
    int speed;

public:
    void getVehicleDetails()
    {
        cout << "Enter Vehicle Brand: ";
        cin >> brand;

        cout << "Enter Vehicle Speed: ";
        cin >> speed;
    }

    void displayVehicleDetails()
    {
        cout << "Brand: " << brand << endl;
        cout << "Speed: " << speed << endl;
    }
};

class Car : public Vehicle
{
    int seats;

public:
    void getCarDetails()
    {
        getVehicleDetails();

        cout << "Enter Number of Seats: ";
        cin >> seats;
    }

    void displayCarDetails()
    {
        cout << "\n--- Car Details ---" << endl;
        displayVehicleDetails();

        cout << "Seats: " << seats << endl;
    }
};

class Bike : public Vehicle
{
    int mileage;

public:
    void getBikeDetails()
    {
        getVehicleDetails();

        cout << "Enter Mileage: ";
        cin >> mileage;
    }

    void displayBikeDetails()
    {
        cout << "\n--- Bike Details ---" << endl;
        displayVehicleDetails();

        cout << "Mileage: " << mileage << endl;
    }
};

int main()
{
    Car c1;
    Bike b1;

    cout << "--- Enter Car Information ---" << endl;
    c1.getCarDetails();

    cout << "\n--- Enter Bike Information ---" << endl;
    b1.getBikeDetails();

    c1.displayCarDetails();
    b1.displayBikeDetails();

    return 0;
}
