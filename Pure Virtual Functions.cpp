#include <iostream>

using namespace std;

class Device {

    public: virtual void start()=0;

    virtual ~Device()=default;

};

class Printer:public Device {

    public: void start() override {

        cout<<"Printer started\n";

    }

};

int main() {

    Printer p;

    Device* d=&p;

    d->start();

}
