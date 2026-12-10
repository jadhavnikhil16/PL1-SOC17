#include <iostream>

#include <memory>

using namespace std;

class Notification {

    public: virtual void send()const=0;

    virtual ~Notification()=default;

};

class Email:public Notification {

    public:void send()const override {

        cout<<"Email notification sent\n";

    }

};

class SMS:public Notification {

    public:void send()const override {

        cout<<"SMS notification sent\n";

    }

};

class NotificationFactory {

    public: static unique_ptr<Notification> create(int choice) {

        if(choice==1)return make_unique<Email>();

        if(choice==2)return make_unique<SMS>();

        return nullptr;

    }

};

int main() {

    for(int c:{1,2}) {

        auto n=NotificationFactory::create(c);

        if(n)n->send();

    }

}
