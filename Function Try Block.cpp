#include <iostream>

#include <stdexcept>

using namespace std;

class Number {

    int value;

    public:

    Number(int x) try : value(x) {

        if(x<0)throw invalid_argument("Number cannot be negative");

    }

    catch(const exception&e) {

        cout<<"Constructor caught: "<<e.what()<<'\n';

        throw;

    }

    int get()const {

        return value;

    }

};

int main() {

    try {

        Number a(5);

        cout<<a.get()<<'\n';

        Number b(-2);

    }

    catch(const exception&e) {

        cout<<"Handled in main: "<<e.what()<<'\n';

    }

}
