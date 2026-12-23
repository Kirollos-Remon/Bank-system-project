#pragma once
#include "Employee.h"

using namespace std;


class Admin : public Employee
{
private:
    vector<Employee> employees;

public:
    Admin() : Employee() {}
    Admin(string name, int id, string password, double salary)
        : Employee(name, id, password, salary) {}

    void addEmployee(Employee &e);

    Employee *searchEmployee(int id);

    void editEmployee(int id, string name, string password, double salary);

    void listEmployee();

    void display() const
    {
        cout << "--- Admin Data ---" << endl;
        Employee::display();
        cout << "-----------------------" << endl
             << endl;
    }
};