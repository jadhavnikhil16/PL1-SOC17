#include <iostream>

using namespace std;

class Distance {

    int metres;

    public:

    Distance(int m = 0) : metres(m) {

    }

    bool operator<(const Distance& d) const {

        return metres < d.metres;

    }

    bool operator>(const Distance& d) const {

        return metres > d.metres;

    }

    bool operator<=(const Distance& d) const {

        return metres <= d.metres;

    }

    bool operator>=(const Distance& d) const {

        return metres >= d.metres;

    }

};

int main() {

    Distance a(10), b(20);

    cout << boolalpha << (a < b) << '\n' << (a > b) << '\n'

    << (a <= b) << '\n' << (a >= b) << '\n';

}
