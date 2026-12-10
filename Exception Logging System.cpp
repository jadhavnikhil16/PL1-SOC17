#include <iostream>

#include <fstream>

#include <stdexcept>

using namespace std;

void logError(const string&message) {

    ofstream file("error_log.txt",ios::app);

    file<<message<<'\n';

}

int main() {

    try {

        throw runtime_error("Sample application error");

    }

    catch(const exception&e) {

        cerr<<e.what()<<'\n';

        logError(e.what());

        cout<<"Error written to error_log.txt\n";

    }

}
