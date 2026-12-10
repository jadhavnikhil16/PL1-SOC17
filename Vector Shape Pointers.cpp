#include <iostream>

#include <vector>

#include <memory>

using namespace std;

class Shape {

    public: virtual double area() const=0;

    virtual ~Shape()=default;

};

class Circle:public Shape {

    double r;

    public: Circle(double x):r(x) {

    }

    double area()const override {

        return 3.14159*r*r;

    }

};

class Square:public Shape {

    double s;

    public: Square(double x):s(x) {

    }

    double area()const override {

        return s*s;

    }

};

int main() {

    vector<unique_ptr<Shape>> v;

    v.push_back(make_unique<Circle>(2));

    v.push_back(make_unique<Square>(3));

    for(auto& x:v) cout<<x->area()<<'\n';

}
