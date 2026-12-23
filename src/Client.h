#pragma once
#include "Person.h"
#include <vector>
#include <string>
#include <iostream>

using namespace std;

class Client : public Person
{
private:
    double balance;

public:
    Client() : Person()
    {
        this->balance = 0;
    }

    Client(int id, string name, string password, double balance)
        : Person(name, id, password)
    {
        setBalance(balance);
    }

    void setBalance(double balance)
    {
        if (Validation::balance(balance))
        {
            this->balance = balance;
        }
        else
        {
            cout << "[!] Invalid Balance! Minimum balance is 1500." << endl
                 << endl;
            this->balance = 1500;
        }
    }

    double getBalance() const
    {
        return this->balance;
    }

    void updateInFile();

    void deposit(double amount)
    {
        if (amount > 0)
        {
            this->balance += amount;
            updateInFile();
            cout << "[+] Transaction successful! New balance: " << this->balance << endl
                 << endl;
        }
        else
        {
            cout << "[!] Invalid deposit amount." << endl
                 << endl;
        }
    }

    void withdraw(double amount)
    {
        if (amount > 0 && Validation::balance(this->balance - amount))
        {
            this->balance -= amount;
            updateInFile();
            cout << "[+] Transaction successful! New balance: " << this->balance << endl
                 << endl;
        }
        else
        {
            cout << "[!] Invalid amount. Balance cannot go below 1500." << endl;
        }
    }

    void transferTo(double amount, Client &anotheracc)
    {
        if (anotheracc.Get_Id() != this->Get_Id() && amount > 0 && Validation::balance(this->balance - amount))
        {
            this->balance -= amount;
            anotheracc.balance += amount;

            this->updateInFile();
            anotheracc.updateInFile();

            cout << "[+] Transfer successful! Amount transferred: " << amount << endl
                 << endl;
        }
        else
        {
            cout << "[!] Transfer failed." << endl
                 << endl;
        }
    }

    void checkBalance() const
    {
        cout << "Current Balance: " << this->balance << endl;
    }

    void display() const
    {
        cout << "--- Client Data ---" << endl;
        Person::display();
        cout << "Balance: " << this->balance << endl;
        cout << "-----------------------" << endl
             << endl;
    }
};
