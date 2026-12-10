#include <iostream>

using namespace std;

template<typename T>class DateValue {

    T day,month,year;

    public:DateValue(T d,T m,T y):day(d),month(m),year(y) {

    }

    void display()const {

        cout<<day<<"/"<<month<<"/"<<year<<'\n';

    }

};

int main() {

    DateValue<int>today(10,12,2026);

    today.display();

}
