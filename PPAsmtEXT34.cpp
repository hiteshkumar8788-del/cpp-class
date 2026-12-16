#include <iostream>
using namespace std;

class ComplexNumber {
private:
    float real;
    float imag;

public:
    // Function to read complex number
    void input() {
        cout << "Enter real part: ";
        cin >> real;
        cout << "Enter imaginary part: ";
        cin >> imag;
    }

    // Operator overloading for +
    ComplexNumber operator+(ComplexNumber c) {
        ComplexNumber temp;
        temp.real = real + c.real;
        temp.imag = imag + c.imag;
        return temp;
    }

    // Operator overloading for -
    ComplexNumber operator-(ComplexNumber c) {
        ComplexNumber temp;
        temp.real = real - c.real;
        temp.imag = imag - c.imag;
        return temp;
    }

    // Display complex number
    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {

    ComplexNumber c1, c2, sum, diff;

    cout << "Enter first complex number\n";
    c1.input();

    cout << "Enter second complex number\n";
    c2.input();

    sum = c1 + c2;
    diff = c1 - c2;

    cout << "\nAddition = ";
    sum.display();

    cout << "Subtraction = ";
    diff.display();

    return 0;
}