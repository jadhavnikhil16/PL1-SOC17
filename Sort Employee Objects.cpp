#include <iostream>

#include <vector>

#include <algorithm>

#include <string>

using namespace std;

struct Employee {

    int id;

    string name;

    double salary;

};

int main() {

    vector<Employee> e= {

        {

            3,"Ravi",35000

        }

        , {

            1,"Asha",50000

        }

        , {

            2,"Neha",42000

        }

    };

    sort(e.begin(),e.end(),[](const Employee&a,const Employee&b){return a.salary>b.salary;});

    for(auto& x:e) cout<<x.id<<" "<<x.name<<" "<<x.salary<<'\n';

}
