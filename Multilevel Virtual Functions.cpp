#include <iostream>

using namespace std;

class Animal {

    public: virtual void sound()const {

        cout<<"Animal sound\n";

    }

    virtual ~Animal()=default;

};

class Mammal:public Animal {

    public: void sound()const override {

        cout<<"Mammal sound\n";

    }

};

class Dog:public Mammal {

    public: void sound()const override {

        cout<<"Dog barks\n";

    }

};

int main() {

    Dog d;

    Animal* p=&d;

    p->sound();

}
