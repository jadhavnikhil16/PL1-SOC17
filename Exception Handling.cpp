#include <iostream>

#include <string>

#include <exception>

using namespace std;

class NegativeBalanceException:public exception {

    public:const char*what()const noexcept override {

        return "Balance cannot be negative!";

    }

};

class InsufficientFundsException:public exception {

    public:const char*what()const noexcept override {

        return "Insufficient funds for withdrawal!";

    }

};

class InvalidAmountException:public exception {

    public:const char*what()const noexcept override {

        return "Amount must be positive.";

    }

};

class DivideByZeroException:public exception {

    public:const char*what()const noexcept override {

        return "Division by zero is not allowed!";

    }

};

class BankAccount {

    string holder;

    int number;

    double balance;

    public:

    BankAccount(string h,int n,double b):holder(h),number(n),balance(b) {

        if(b<0)throw NegativeBalanceException();

    }

    void deposit(double x) {

        if(x<=0)throw InvalidAmountException();

        balance+=x;

        cout<<"Deposited: "<<x<<". New balance: "<<balance<<'\n';

    }

    void withdraw(double x) {

        if(x<=0)throw InvalidAmountException();

        if(x>balance)throw InsufficientFundsException();

        balance-=x;

        cout<<"Withdrawn: "<<x<<". Remaining balance: "<<balance<<'\n';

    }

    void display()const {

        cout<<"Account Holder: "<<holder<<"\nAccount Number: "<<number<<"\nBalance: "<<balance<<'\n';

    }

};

double divideNumbers(double a,double b) {

    if(b==0)throw DivideByZeroException();

    return a/b;

}

int main() {

    try {

        cout<<"10 / 2 = "<<divideNumbers(10,2)<<'\n';

        cout<<divideNumbers(10,0)<<'\n';

    }

    catch(const DivideByZeroException&e) {

        cerr<<"Division Error: "<<e.what()<<'\n';

    }

    try {

        BankAccount a("John Doe",1001,1000);

        a.display();

        a.deposit(500);

        a.withdraw(2000);

    }

    catch(const exception&e) {

        cerr<<"Transaction Error: "<<e.what()<<'\n';

    }

    try {

        BankAccount b("Jane Smith",1002,500);

        b.deposit(-100);

    }

    catch(const InvalidAmountException&e) {

        cerr<<"Error: "<<e.what()<<'\n';

    }

}
