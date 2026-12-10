#include <iostream>

#include <stdexcept>

using namespace std;

class DivideByZero:public runtime_error {

    public:DivideByZero():runtime_error("Cannot divide by zero") {

    }

};

template<typename T>T divide(T a,T b) {

    if(b==0)throw DivideByZero();

    return a/b;

}

int main() {

    try {

        cout<<divide(10.0,2.0)<<'\n';

        cout<<divide(5.0,0.0)<<'\n';

    }

    catch(const DivideByZero&e) {

        cerr<<e.what()<<'\n';

    }

}
