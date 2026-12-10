#include <iostream>

#include <stdexcept>

using namespace std;

class ApplicationError:public runtime_error {

    public:using runtime_error::runtime_error;

};

class InputError:public ApplicationError {

    public:using ApplicationError::ApplicationError;

};

class DatabaseError:public ApplicationError {

    public:using ApplicationError::ApplicationError;

};

int main() {

    try {

        throw InputError("Invalid user input");

    }

    catch(const InputError&e) {

        cout<<"Input error: "<<e.what()<<'\n';

    }

    catch(const ApplicationError&e) {

        cout<<e.what()<<'\n';

    }

}
