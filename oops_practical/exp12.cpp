#include <iostream>
#include <cmath>

using namespace std;

class Complex {
private:
    double real;
    double imag;

public:
    Complex(double r = 0.0, double i = 0.0) : real(r), imag(i) {}

    Complex operator-() const {
        return Complex(-real, -imag);
    }

    Complex operator++() {
        ++real;
        ++imag;
        return *this;
    }

    Complex operator+(const Complex& other) const {
        return Complex(real + other.real, imag + other.imag);
    }

    friend ostream& operator<<(ostream& os, const Complex& c) {
        os << c.real << (c.imag >= 0 ? " + " : " - ") << abs(c.imag) << "i";
        return os;
    }
};

int main() {
    Complex c1(4.5, 2.0);
    Complex c2(1.5, -3.5);

    cout << "c1: " << c1 << "\n";
    cout << "c2: " << c2 << "\n\n";

    Complex c3 = c1 + c2;
    cout << "Binary Addition (c1 + c2): " << c3 << "\n";

    Complex c4 = -c1;
    cout << "Unary Negation (-c1): " << c4 << "\n";

    ++c2;
    cout << "Unary Increment (++c2): " << c2 << "\n";

    return 0;
}