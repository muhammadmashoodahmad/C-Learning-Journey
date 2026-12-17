#include <iostream>
using namespace std;

#define SIZE 5

int stack[SIZE];
int top = -1;

void push(int value)
{
    if (top == SIZE - 1)
    {
        cout << "Stack Overflow!" << endl;
    }
    else
    {
        stack[++top] = value;
    }
}

bool isFull()
{
    return top == SIZE - 1;
}

int getSize()
{
    return top + 1;
}

void display()
{
    if (top == -1)
    {
        cout << "Stack is empty." << endl;
    }
    else
    {
        cout << "Stack elements: ";

        for (int i = top; i >= 0; i--)
        {
            cout << stack[i] << " ";
        }

        cout << endl;
    }
}

int main()
{
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);

    display();

    cout << "Stack Size: " << getSize() << endl;

    if (isFull())
        cout << "Stack is Full." << endl;
    else
        cout << "Stack is Not Full." << endl;

    return 0;
}
