#include <iostream>

#include <vector>

#include <string>

using namespace std;

struct Employee {

    int id;

    string name;

};

class Department {

    string name;

    vector<Employee> staff;

    public:

    Department(string n):name(n) {

    }

    void addEmployee(int id,string n) {

        staff.push_back({id,n});

    }

    void display()const {

        cout<<"Department: "<<name<<'\n';

        for(auto&e:staff)cout<<e.id<<" "<<e.name<<'\n';

    }

};

int main() {

    Department d("Computer Science");

    d.addEmployee(1,"Aman");

    d.addEmployee(2,"Riya");

    d.display();

}
