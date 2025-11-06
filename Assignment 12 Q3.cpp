#include <iostream>
#include <string>
using namespace std;

class Car {
private:
    string brand;
    double price;

public:
    // Parameterized constructor
    Car(string b, double p) {
        brand = b;
        price = p;
    }

    // Member function to display car details
    void displayDetails() {
        cout << "Brand: " << brand << endl;
        cout << "Price: $" << price << endl;
    }
};

int main() {
    // Creating first car object
    Car car1("Toyota", 25000.00);
    cout << "Car 1 Details:" << endl;
    car1.displayDetails();

    cout << "\n"; // Adding a line break between cars

    // Creating second car object
    Car car2("Tesla", 60000.00);
    cout << "Car 2 Details:" << endl;
    car2.displayDetails();

    return 0;
}
