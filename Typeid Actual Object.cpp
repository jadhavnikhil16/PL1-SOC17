#include <iostream>

#include <typeinfo>

using namespace std;

class Base {

    public: virtual ~Base()=default;

};

class First:public Base {

};

class Second:public Base {

};

int main() {

    First a;

    Second b;

    Base* p=&a;

    Base* q=&b;

    cout<<typeid(*p).name()<<'\n'<<typeid(*q).name()<<'\n';

}
