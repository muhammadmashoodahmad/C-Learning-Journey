#include <iostream>
using namespace std;

#define SIZE 100

char stack[SIZE];
int top = -1;

void push(char value)
{
    if (top < SIZE - 1)
        stack[++top] = value;
}

void pop()
{
    if (top != -1)
        top--;
}

bool isMatching(char open, char close)
{
    return (open == '(' && close == ')') ||
           (open == '{' && close == '}') ||
           (open == '[' && close == ']');
}

int main()
{
    string expression;
    bool balanced = true;

    cout << "Enter an expression: ";
    cin >> expression;

    for (int i = 0; i < expression.length(); i++)
    {
        char ch = expression[i];

        if (ch == '(' || ch == '{' || ch == '[')
        {
            push(ch);
        }
        else if (ch == ')' || ch == '}' || ch == ']')
        {
            if (top == -1 || !isMatching(stack[top], ch))
            {
                balanced = false;
                break;
            }

            pop();
        }
    }

    if (top != -1)
        balanced = false;

    if (balanced)
        cout << "Parentheses are Balanced.";
    else
        cout << "Parentheses are Not Balanced.";

    return 0;
}
