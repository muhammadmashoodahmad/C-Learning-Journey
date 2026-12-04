#include <iostream>
using namespace std;

struct Employee
{
    int id;
    string name;
    float salary;
};

int main()
{
    int totalEmployees;

    cout << "Enter Number of Employees: ";
    cin >> totalEmployees;

    if (totalEmployees <= 0)
    {
        cout << "Invalid Number of Employees!" << endl;
        return 1;
    }

    Employee* employees = new Employee[totalEmployees];

    for (int i = 0; i < totalEmployees; i++)
    {
        cout << "\nEnter Employee " << i + 1 << " ID: ";
        cin >> employees[i].id;

        cout << "Enter Employee Name: ";
        cin >> employees[i].name;

        cout << "Enter Employee Salary: ";
        cin >> employees[i].salary;
    }

    cout << "\nEmployee Records:" << endl;

    for (int i = 0; i < totalEmployees; i++)
    {
        cout << "\nID: " << employees[i].id << endl;
        cout << "Name: " << employees[i].name << endl;
        cout << "Salary: " << employees[i].salary << endl;
    }

    int searchID;
    bool found = false;

    cout << "\nEnter Employee ID to Search: ";
    cin >> searchID;

    for (int i = 0; i < totalEmployees; i++)
    {
        if (employees[i].id == searchID)
        {
            cout << "\nEmployee Found!" << endl;
            cout << "Name: " << employees[i].name << endl;
            cout << "Salary: " << employees[i].salary << endl;

            found = true;
            break;
        }
    }

    if (!found)
    {
        cout << "Employee Not Found!" << endl;
    }

    delete[] employees;
    employees = nullptr;

    return 0;
}
