#include <iostream>

#include <stdexcept>

using namespace std;

class InvalidAccountOperation:public runtime_error {

    public:InvalidAccountOperation():runtime_error("Invalid account operation") {

    }

};

class Account {

    double balance;

    public:Account(double b):balance(b) {

    }

    void close() {

        if(balance!=0)throw InvalidAccountOperation();

        cout<<"Account closed\n";

    }

};

int main() {

    Account a(500);

    try {

        a.close();

    }

    catch(const exception&e) {

        cout<<e.what()<<'\n';

    }

}
