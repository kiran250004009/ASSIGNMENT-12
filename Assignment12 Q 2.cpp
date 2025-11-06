#include <iostream>
using namespace std;

class Complex {
private:
    double real;
    double imag;

public:
    // Default constructor: sets both real and imaginary parts to 0
    Complex() {
        real = 0;
        imag = 0;
    }

    // Constructor with only real part (imaginary = 0)
    Complex(double r) {
        real = r;
        imag = 0;
    }

    // Constructor with both real and imaginary parts
    Complex(double r, double i) {
        real = r;
        imag = i;
    }

    // Member function to display complex number
    void display() {
        if (imag >= 0)
            cout << real << " + " << imag << "i" << endl;
        else
            cout << real << " - " << -imag << "i" << endl;
    }
};

int main() {
    // Using default constructor (both real and imaginary parts = 0)
    Complex c1;
    cout << "Complex number 1 (default constructor): ";
    c1.display();

    // Using constructor with only real part (imaginary = 0)
    Complex c2(5.0);
    cout << "Complex number 2 (real part only): ";
    c2.display();

    // Using constructor with both real and imaginary parts
    Complex c3(3.0, 4.0);
    cout << "Complex number 3 (both parts): ";
    c3.display();

    // Demonstrating negative imaginary part
    Complex c4(2.0, -6.0);
    cout << "Complex number 4 (negative imaginary): ";
    c4.display();

    return 0;
}
