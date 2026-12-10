#include <iostream>

#include <memory>

#include <string>

using namespace std;

class Shape {

    public: virtual void draw()const=0;

    virtual ~Shape()=default;

};

class Circle:public Shape {

    public:void draw()const override {

        cout<<"Circle\n";

    }

};

class Square:public Shape {

    public:void draw()const override {

        cout<<"Square\n";

    }

};

unique_ptr<Shape> createShape(const string& type) {

    if(type=="circle") return make_unique<Circle>();

    if(type=="square") return make_unique<Square>();

    return nullptr;

}

int main() {

    for(string s:{"circle","square"}) {

        auto p=createShape(s);

        if(p)p->draw();

    }

}
