#include <iostream>
using namespace std;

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

    int* marks = new int[totalStudents];

    int total = 0;

    for (int i = 0; i < totalStudents; i++)
    {
        cout << "Enter Marks of Student " << i + 1 << ": ";
        cin >> marks[i];

        total += marks[i];
    }

    cout << "\nStudent Marks:" << endl;

    for (int i = 0; i < totalStudents; i++)
    {
        cout << "Student " << i + 1 << ": " << marks[i] << endl;
    }

    cout << "\nTotal Marks: " << total << endl;
    cout << "Average Marks: " << (float)total / totalStudents << endl;

    delete[] marks;
    marks = nullptr;

    return 0;
}
