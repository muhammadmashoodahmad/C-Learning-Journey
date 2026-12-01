#include <iostream>
using namespace std;

class Student
{
public:
    string name;
    int marks;

    void display()
    {
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main()
{
    int total = 3;

    Student* students = new Student[total];

    students[0].name = "Ali";
    students[0].marks = 85;

    students[1].name = "Ahmed";
    students[1].marks = 90;

    students[2].name = "Mashhood";
    students[2].marks = 95;

    for (int i = 0; i < total; i++)
    {
        cout << "\nStudent " << i + 1 << ":" << endl;
        students[i].display();
    }

    delete[] students;
    students = nullptr;

    return 0;
}
