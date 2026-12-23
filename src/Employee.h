#pragma once
#include "Client.h"
#include <vector>
#include <iterator>

using namespace std;

class Employee : public Person
{
private:
    double salary;
    vector<Client> clients;

public:
    Employee() : Person()
    {
        this->salary = 0;
    }

    Employee(string name, int id, string password, double salary) : Person(name, id, password)
    {
        setSalary(salary);
    }

    void setSalary(double salary)
    {
        if (Validation::salary(salary))
        {
            this->salary = salary;
        }
        else
        {
            cout << "Invalid Salary! Minimum salary is 5000." << endl;
            this->salary = 0;
        }
    }

    double getSalary()
    {
        return salary;
    }

    void addClient(Client &client);

    Client *searchClient(int id);

    void listClient();

    void editClient(int id, string name, string password, double balance);

    void display() const
    {
        Person::display();
        cout << "Salary: " << salary << endl;
        cout << "-----------------------" << endl
             << endl;
    }
};