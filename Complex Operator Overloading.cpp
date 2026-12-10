#include <iostream>

using namespace std;

class Complex {

    double real, imag;

    public:

    Complex(double r = 0, double i = 0) : real(r), imag(i) {

    }

    Complex operator+(const Complex& c) const {

        return {

            real+c.real, imag+c.imag

        };

    }

    Complex operator-(const Complex& c) const {

        return {

            real-c.real, imag-c.imag

        };

    }

    Complex operator*(const Complex& c) const {

        return {

            real*c.real-imag*c.imag, real*c.imag+imag*c.real

        };

    }

    friend ostream& operator<<(ostream& out, const Complex& c) {

        return out << c.real << (c.imag < 0 ? " - " : " + ") << abs(c.imag) << "i";

    }

};

int main() {

    Complex a(4, 3), b(2, 1);

    cout << "Addition: " << a+b << "\nSubtraction: " << a-b

    << "\nMultiplication: " << a*b << '\n';

}
