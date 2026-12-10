#include <iostream>

using namespace std;

class Counter {

    int value;

    public:

    Counter(int v=0):value(v) {

    }

    Counter& operator+=(int n) {

        this->value+=n;

        return *this;

    }

    Counter operator+(const Counter& c)const {

        return Counter(this->value+c.value);

    }

    void display()const {

        cout<<value<<'\n';

    }

};

int main() {

    Counter a(10),b(5);

    a+=3;

    a.display();

    (a+b).display();

}
