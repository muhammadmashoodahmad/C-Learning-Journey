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

void pop()
{
    if (top == -1)
    {
        cout << "Stack Underflow!" << endl;
    }
    else
    {
        cout << "Removed: " << stack[top--] << endl;
    }
}

void peek()
{
    if (top == -1)
    {
        cout << "Stack is empty." << endl;
    }
    else
    {
        cout << "Top element: " << stack[top] << endl;
    }
}

bool isEmpty()
{
    return top == -1;
}

int main()
{
    push(10);
    push(20);
    push(30);

    peek();

    cout << "Is Stack Empty? ";

    if (isEmpty())
        cout << "Yes" << endl;
    else
        cout << "No" << endl;

    pop();

    peek();

    return 0;
}
