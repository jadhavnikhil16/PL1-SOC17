#include <iostream>

using namespace std;

class Complex {

    double r,i;

    public:Complex(double a=0,double b=0):r(a),i(b) {

    }

    Complex operator+(const Complex&c)const {

        return {

            r+c.r,i+c.i

        };

    }

    Complex operator*(const Complex&c)const {

        return {

            r*c.r-i*c.i,r*c.i+i*c.r

        };

    }

    friend ostream&operator<<(ostream&o,const Complex&c) {

        return o<<c.r<<(c.i<0?" - ":" + ")<<abs(c.i)<<"i";

    }

};

int main() {

    Complex a(2,3),b(4,1);

    cout<<"Sum: "<<a+b<<"\nProduct: "<<a*b<<'\n';

}
