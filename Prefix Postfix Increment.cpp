#include <iostream>

using namespace std;

class Counter {

    int value;

    public:

    Counter(int v = 0) : value(v) {

    }

    Counter& operator++() {

        ++value;

        return *this;

    }

    Counter operator++(int) {

        Counter old(*this);

        value++;

        return old;

    }

    void display() const {

        cout << value << '\n';

    }

};

int main() {

    Counter c(5);

    (++c).display();

    (c++).display();

    c.display();

}
