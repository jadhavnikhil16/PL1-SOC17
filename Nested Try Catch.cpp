#include <iostream>

#include <stdexcept>

using namespace std;

int main() {

    try {

        cout<<"Outer try block\n";

        try {

            throw invalid_argument("Invalid input");

        }

        catch(const invalid_argument&e) {

            cout<<"Inner catch: "<<e.what()<<'\n';

            throw;

        }

    }

    catch(const exception&e) {

        cout<<"Outer catch: "<<e.what()<<'\n';

    }

}
