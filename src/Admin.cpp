#include "Admin.h"
#include "FilesHelper.h"

void Admin::addEmployee(Employee &e)
{
    int lastId = FilesHelper::getLast(LAST_EMP_ID);
    e.Set_Id(lastId + 1);
    FilesHelper::saveEmployee(EMPLOYEES_FILE, LAST_EMP_ID, e);
    cout << "Employee added with ID: " << e.Get_Id() << endl;
}

Employee *Admin::searchEmployee(int id)
{
    employees = FilesHelper::getAllEmployees();
    for (int i = 0; i < employees.size(); i++)
    {
        if (employees[i].Get_Id() == id)
        {
            return &employees[i];
        }
    }
    return nullptr;
}

void Admin::editEmployee(int id, string name, string password, double salary)
{
    employees = FilesHelper::getAllEmployees();
    bool found = false;
    for (int i = 0; i < employees.size(); i++)
    {
        if (employees[i].Get_Id() == id)
        {
            employees[i].Set_Name(name);
            employees[i].Set_Password(password);
            employees[i].setSalary(salary);

            FilesHelper::clearFile(EMPLOYEES_FILE, LAST_EMP_ID);
            int lastId = 0;
            for (auto &e : employees)
            {
                FilesHelper::saveEmployee(EMPLOYEES_FILE, LAST_EMP_ID, e);
                lastId = e.Get_Id();
            }
            FilesHelper::saveLast(LAST_EMP_ID, lastId);

            found = true;
            cout << "Employee ID " << id << " updated successfully." << endl;
            break;
        }
    }
    if (!found)
        cout << "Employee not found." << endl;
}

void Admin::listEmployee()
{
    employees = FilesHelper::getAllEmployees();
    cout << "--- Listing All Employees ---" << endl;
    if (employees.empty())
        cout << "No employees found." << endl;
    for (auto &emp : employees)
        emp.display();
}
