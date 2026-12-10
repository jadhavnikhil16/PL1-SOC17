#include <iostream>

#include <vector>

#include <string>

using namespace std;

struct Employee {

    int id;

    string name;

    double salary;

};

int main() {

    int n;

    cout<<"Number of employees: ";

    cin>>n;

    vector<Employee> employees(n);

    for(auto& e:employees) {

        cout<<"ID name salary: ";

        cin>>e.id>>e.name>>e.salary;

    }

    cout<<"\nEmployee database\n";

    for(const auto& e:employees) cout<<e.id<<" "<<e.name<<" "<<e.salary<<'\n';

}
