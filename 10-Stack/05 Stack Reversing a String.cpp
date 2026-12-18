#include <iostream>
#include <string>
using namespace std;

#define SIZE 100

char stack[SIZE];
int top = -1;

void push(char value)
{
    if (top < SIZE - 1)
    {
        stack[++top] = value;
    }
}

char pop()
{
    return stack[top--];
}

int main()
{
    string text;

    cout << "Enter a string: ";
    getline(cin, text);

    for (int i = 0; i < text.length(); i++)
    {
        push(text[i]);
    }

    cout << "Reversed string: ";

    while (top != -1)
    {
        cout << pop();
    }

    return 0;
}
