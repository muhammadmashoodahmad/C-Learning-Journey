#include <iostream>
using namespace std;

#define SIZE 32

int stack[SIZE];
int top = -1;

void push(int value)
{
    if (top < SIZE - 1)
        stack[++top] = value;
}

int pop()
{
    return stack[top--];
}

int main()
{
    int number;

    cout << "Enter a decimal number: ";
    cin >> number;

    if (number < 0)
    {
        cout << "Please enter a non-negative number.";
        return 0;
    }

    if (number == 0)
    {
        cout << "Binary number: 0";
        return 0;
    }

    int temp = number;

    while (temp > 0)
    {
        push(temp % 2);
        temp = temp / 2;
    }

    cout << "Binary number: ";

    while (top != -1)
    {
        cout << pop();
    }

    return 0;
}
