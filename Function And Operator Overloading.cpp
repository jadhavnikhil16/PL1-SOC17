#include <iostream>

using namespace std;

class Calculator {

    public:

    int add(int a, int b) {

        return a + b;

    }

    double add(double a, double b) {

        return a + b;

    }

    int add(int a, int b, int c) {

        return a + b + c;

    }

    double divide(double a, double b) {

        if (b == 0) throw "Division by zero";

        return a / b;

    }

};

class Distance {

    int feet, inches;

    void normalize() {

        feet += inches / 12;

        inches %= 12;

    }

    public:

    Distance(int f = 0, int i = 0) : feet(f), inches(i) {

        normalize();

    }

    Distance operator+(const Distance& d) const {

        return Distance(feet + d.feet, inches + d.inches);

    }

    Distance operator-(const Distance& d) const {

        int diff = feet * 12 + inches - (d.feet * 12 + d.inches);

        if (diff < 0) return Distance();

        return Distance(diff / 12, diff % 12);

    }

    bool operator==(const Distance& d) const {

        return feet == d.feet && inches == d.inches;

    }

    friend ostream& operator<<(ostream& out, const Distance& d) {

        return out << d.feet << " feet " << d.inches << " inches";

    }

};

int main() {

    Calculator c;

    cout << "Add int: " << c.add(5, 3) << '\n';

    cout << "Add double: " << c.add(5.5, 3.2) << '\n';

    cout << "Add three integers: " << c.add(5, 3, 2) << '\n';

    try {

        cout << "Divide: " << c.divide(10, 2) << '\n';

    }

    catch (const char* e) {

        cout << e << '\n';

    }

    Distance d1(5, 8), d2(3, 6);

    cout << "d1: " << d1 << "\nd2: " << d2

    << "\nd1 + d2: " << d1 + d2

    << "\nd1 - d2: " << d1 - d2

    << "\nd1 == d2: " << (d1 == d2 ? "True" : "False") << '\n';

    return 0;

}
