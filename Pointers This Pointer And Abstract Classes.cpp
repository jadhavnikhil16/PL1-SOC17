#include <iostream>

#include <string>

#include <vector>

#include <memory>

using namespace std;

class Employee {

    protected:

    int empId;

    string name;

    double baseSalary;

    public:

    Employee(int id = 0, string n = "Unknown", double salary = 0)

    : empId(id), name(n), baseSalary(salary) {

    }

    virtual double calculateSalary() const = 0;

    virtual void displayInfo() const = 0;

    void setBaseSalary(double salary) {

        this->baseSalary = salary;

    }

    Employee& setEmpId(int id) {

        this->empId = id;

        return *this;

    }

    Employee& setName(const string& n) {

        this->name = n;

        return *this;

    }

    virtual ~Employee() = default;

};

class PermanentEmployee : public Employee {

    double bonus, allowances;

    public:

    PermanentEmployee(int id, string n, double salary, double b, double a)

    : Employee(id, n, salary), bonus(b), allowances(a) {

    }

    double calculateSalary() const override {

        return baseSalary + bonus + allowances;

    }

    void displayInfo() const override {

        cout << "--- Permanent Employee ---\nID: " << empId

        << "\nName: " << name << "\nBase Salary: " << baseSalary

        << "\nBonus: " << bonus << "\nAllowances: " << allowances

        << "\nTotal Salary: " << calculateSalary() << '\n';

    }

};

class ContractEmployee : public Employee {

    int duration, hoursWorked;

    double hourlyRate;

    public:

    ContractEmployee(int id, string n, int months, double rate, int hours)

    : Employee(id, n, 0), duration(months), hoursWorked(hours), hourlyRate(rate) {

    }

    double calculateSalary() const override {

        return hourlyRate * hoursWorked;

    }

    void displayInfo() const override {

        cout << "--- Contract Employee ---\nID: " << empId

        << "\nName: " << name << "\nContract Duration: " << duration

        << " months\nHourly Rate: " << hourlyRate

        << "\nHours Worked: " << hoursWorked

        << "\nTotal Salary: " << calculateSalary() << '\n';

    }

};

int main() {

    PermanentEmployee permanent(1001, "David Miller", 55000, 12000, 6000);

    ContractEmployee contract(1002, "Sarah Davis", 4, 180, 160);

    permanent.displayInfo();

    contract.displayInfo();

    cout << "\n=== Pointers to Objects ===\n";

    vector<unique_ptr<Employee>> employees;

    employees.push_back(make_unique<PermanentEmployee>(103, "Bob Johnson", 60000, 15000, 7000));

    employees.push_back(make_unique<ContractEmployee>(104, "Alice Brown", 3, 250, 150));

    for (const auto& e : employees) e->displayInfo();

    cout << "\n=== this Pointer and Method Chaining ===\n";

    PermanentEmployee chained(0, "Unknown", 0, 0, 0);

    chained.setEmpId(105).setName("Charlie Wilson").setBaseSalary(45000);

    chained.displayInfo();

    return 0;

}
