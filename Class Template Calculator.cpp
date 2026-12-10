#include <iostream>

#include <string>

using namespace std;

template<typename T>

class Calculator {

    T a,b;

    public:

    Calculator(T x=T(),T y=T()):a(x),b(y) {

    }

    T add()const {

        return a+b;

    }

    T subtract()const {

        return a-b;

    }

    T multiply()const {

        return a*b;

    }

    T divide()const {

        if(b==0)throw "Division by zero";

        return a/b;

    }

    T larger()const {

        return a>b?a:b;

    }

    T smaller()const {

        return a<b?a:b;

    }

    void display()const {

        cout<<"Value 1: "<<a<<"\nValue 2: "<<b<<"\nAddition: "<<add()

        <<"\nSubtraction: "<<subtract()<<"\nMultiplication: "<<multiply()<<'\n';

        try {

            cout<<"Division: "<<divide()<<'\n';

        }

        catch(const char* e) {

            cout<<e<<'\n';

        }

        cout<<"Larger: "<<larger()<<"\nSmaller: "<<smaller()<<'\n';

    }

};

template<> class Calculator<string> {

    string a,b;

    public:

    Calculator(string x="",string y=""):a(x),b(y) {

    }

    void display()const {

        cout<<"Value 1: "<<a<<"\nValue 2: "<<b<<"\nConcatenation: "<<a+b

        <<"\nLarger: "<<(a>b?a:b)<<"\nSmaller: "<<(a<b?a:b)<<'\n';

    }

};

int main() {

    Calculator<int>(10,5).display();

    Calculator<double>(3.14,2.71).display();

    Calculator<string>("Hello ","World").display();

}
