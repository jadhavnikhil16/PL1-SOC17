#include <iostream>

#include <stdexcept>

using namespace std;

void safeMessage() noexcept {

    cout<<"This function does not throw exceptions.\n";

}

int main() {

    safeMessage();

    try {

        throw runtime_error("Example exception");

    }

    catch(const exception&e) {

        cout<<e.what()<<'\n';

    }

}
