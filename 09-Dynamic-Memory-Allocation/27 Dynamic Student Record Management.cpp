#include <iostream>
using namespace std;

struct Student
{
    int id;
    int marks;
};

int main()
{
    int totalStudents;

    cout << "Enter Number of Students: ";
    cin >> totalStudents;

    if (totalStudents <= 0)
    {
        cout << "Invalid Number of Students!" << endl;
        return 1;
    }

    Student* students = new Student[totalStudents];

    for (int i = 0; i < totalStudents; i++)
    {
        cout << "\nEnter Student " << i + 1 << " ID: ";
        cin >> students[i].id;

        cout << "Enter Marks: ";
        cin >> students[i].marks;
    }

    cout << "\nStudent Records:" << endl;

    for (int i = 0; i < totalStudents; i++)
    {
        cout << "\nID: " << students[i].id << endl;
        cout << "Marks: " << students[i].marks << endl;
    }

    int searchID;
    bool found = false;

    cout << "\nEnter ID to Search: ";
    cin >> searchID;

    for (int i = 0; i < totalStudents; i++)
    {
        if (students[i].id == searchID)
        {
            cout << "Student Found!" << endl;
            cout << "Marks: " << students[i].marks << endl;
            found = true;
            break;
        }
    }

    if (!found)
    {
        cout << "Student Not Found!" << endl;
    }

    delete[] students;
    students = nullptr;

    return 0;
}
