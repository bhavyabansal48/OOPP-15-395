#include <iostream>
using namespace std;

class Employee {
public:
    virtual void salary() {
        cout << "Employee Salary" << endl;
    }
};

class Manager : public Employee {
public:
    void salary() override {
        cout << "Manager Salary = 50000" << endl;
    }
};

class Developer : public Employee {
public:
    void salary() override {
        cout << "Developer Salary = 40000" << endl;
    }
};

int main() {
    Employee* ptr;

    Manager m;
    Developer d;

    ptr = &m;
    ptr->salary();

    ptr = &d;
    ptr->salary();

    return 0;
}