#include <iostream>

#include <stdexcept>

using namespace std;

void validate(int n) {

    try {

        if(n<0)throw invalid_argument("Negative value");

    }

    catch(const invalid_argument&) {

        cout<<"Logging exception before rethrowing\n";

        throw;

    }

}

int main() {

    try {

        validate(-5);

    }

    catch(const exception&e) {

        cout<<"Handled in main: "<<e.what()<<'\n';

    }

}
