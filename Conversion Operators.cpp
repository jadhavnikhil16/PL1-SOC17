#include <iostream>

using namespace std;

class Meter {

    double value;

    public:

    Meter(double v=0) : value(v) {

    }

    operator double() const {

        return value;

    }

    explicit operator int() const {

        return static_cast<int>(value);

    }

};

int main() {

    Meter m(12.75);

    double exact = m;

    int whole = static_cast<int>(m);

    cout<<"As double: "<<exact<<"\nAs integer: "<<whole<<'\n';

}
