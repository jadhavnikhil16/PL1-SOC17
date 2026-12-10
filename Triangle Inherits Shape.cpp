#include <iostream>

#include <cmath>

using namespace std;

class Shape {

    public: virtual double area() const=0;

    virtual void draw() const=0;

    virtual ~Shape()=default;

};

class Triangle: public Shape {

    double a,b,c;

    public:

    Triangle(double x,double y,double z):a(x),b(y),c(z) {

    }

    double area() const override {

        double s=(a+b+c)/2;

        return sqrt(s*(s-a)*(s-b)*(s-c));

    }

    void draw() const override {

        cout<<"Drawing a triangle\n";

    }

};

int main() {

    Triangle t(3,4,5);

    t.draw();

    cout<<"Area: "<<t.area()<<'\n';

}
