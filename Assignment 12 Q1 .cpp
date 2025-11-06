#include <iostream>
using namespace std;

class Rectangle {
private:
    double length;
    double breadth;

public:
    // Default constructor
    Rectangle() {
        length = 1;
        breadth = 1;
    }

    // Parameterized constructor
    Rectangle(double l, double b) {
        length = l;
        breadth = b;
    }

    // Member function to calculate and display area
    void calculateAndDisplayArea() {
        double area = length * breadth;
        cout << "Area of rectangle with length " << length 
             << " and breadth " << breadth << " is: " << area << endl;
    }
};

int main() {
    // Creating object using default constructor
    Rectangle rect1;
    cout << "Rectangle 1 (Default constructor):" << endl;
    rect1.calculateAndDisplayArea();

    // Creating object using parameterized constructor
    Rectangle rect2(5.0, 3.0);
    cout << "\nRectangle 2 (Parameterized constructor):" << endl;
    rect2.calculateAndDisplayArea();

    return 0;
}
