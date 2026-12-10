#include <iostream>

using namespace std;

class Number {

    int value;

    public:

    Number(int v = 0) : value(v) {

    }

    Number& operator+=(int n) {

        value += n;

        return *this;

    }

    Number& operator-=(int n) {

        value -= n;

        return *this;

    }

    void display() const {

        cout << value << '\n';

    }

};

int main() {

    Number n(20);

    n += 5;

    n.display();

    n -= 8;

    n.display();

}
