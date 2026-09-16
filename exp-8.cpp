#include <iostream>
using namespace std;

class Complex {
private:
    int real;
    int imag;

public:
    // Function to take input
    void input() {
        cout << "Enter real part: ";
        cin >> real;

        cout << "Enter imaginary part: ";
        cin >> imag;
    }

    // Function that takes an object as argument
    // and returns an object
    Complex add(Complex c) {
        Complex temp;

        temp.real = real + c.real;
        temp.imag = imag + c.imag;

        return temp;
    }

    // Display result
    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {
    Complex c1, c2, c3;

    cout << "Enter first complex number:\n";
    c1.input();

    cout << "\nEnter second complex number:\n";
    c2.input();

    // c2 is passed as an object argument
    // add() returns an object
    c3 = c1.add(c2);

    cout << "\nSum = ";
    c3.display();

    return 0;
}