#include <iostream>

using namespace std;

class SafeArray {

    int data[5] {

    };

    public:

    int& operator[](int index) {

        if(index<0 || index>=5) throw out_of_range("Index out of range");

        return data[index];

    }

};

int main() {

    SafeArray a;

    for(int i=0;i<5;i++) a[i]=i*10;

    try {

        for(int i=0;i<5;i++) cout<<a[i]<<" ";

        cout<<'\n';

    }

    catch(const exception& e) {

        cout<<e.what()<<'\n';

    }

}
