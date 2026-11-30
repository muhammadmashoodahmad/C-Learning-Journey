#include <iostream>
using namespace std;

class Student
{
public:
    string name;
    int marks;

    void display()
    {
        cout << "Student Name: " << name << endl;
        cout << "Student Marks: " << marks << endl;
    }
};

int main()
{
    Student* student = new Student;

    student->name = "Mashhood";
    student->marks = 90;

    cout << "Student Information:" << endl;
    student->display();

    delete student;
    student = nullptr;

    return 0;
}
