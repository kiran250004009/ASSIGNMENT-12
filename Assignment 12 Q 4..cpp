#include <iostream>
using namespace std;

class Box {
private:
    double length;
    double breadth;
    double height;

public:
    // Default constructor - initializes all values to 1
    Box() {
        length = 1;
        breadth = 1;
        height = 1;
    }

    // Constructor with one parameter - initializes all dimensions to same value
    Box(double value) {
        length = value;
        breadth = value;
        height = value;
    }

    // Constructor with three parameters
    Box(double l, double b, double h) {
        length = l;
        breadth = b;
        height = h;
    }

    // Function to calculate and display volume
    void displayVolume() {
        double volume = length * breadth * height;
        cout << "Box dimensions: " << length << " x " << breadth << " x " << height << endl;
        cout << "Volume: " << volume << " cubic units" << endl;
    }
};

int main() {
    // Case 1: Using default constructor (all values = 1)
    cout << "Box 1 (Default constructor - all values 1):" << endl;
    Box box1;
    box1.displayVolume();

    cout << "\n";

    // Case 2: Using single parameter constructor (all values = 2)
    cout << "Box 2 (Single value constructor - all values 2):" << endl;
    Box box2(2.0);
    box2.displayVolume();

    cout << "\n";

    // Case 3: Using three parameter constructor
    cout << "Box 3 (Three parameter constructor - different values):" << endl;
    Box box3(3.0, 4.0, 5.0);
    box3.displayVolume();

    return 0;
}
