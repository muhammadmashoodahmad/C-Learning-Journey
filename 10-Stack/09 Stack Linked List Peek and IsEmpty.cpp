#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

Node* top = NULL;

void push(int value)
{
    Node* newNode = new Node;

    newNode->data = value;
    newNode->next = top;
    top = newNode;
}

void pop()
{
    if (top == NULL)
    {
        cout << "Stack Underflow!" << endl;
    }
    else
    {
        Node* temp = top;

        cout << "Removed: " << temp->data << endl;

        top = top->next;
        delete temp;
    }
}

void peek()
{
    if (top == NULL)
        cout << "Stack is empty." << endl;
    else
        cout << "Top element: " << top->data << endl;
}

bool isEmpty()
{
    return top == NULL;
}

int main()
{
    push(10);
    push(20);
    push(30);

    peek();

    if (isEmpty())
        cout << "Stack is empty." << endl;
    else
        cout << "Stack is not empty." << endl;

    pop();

    peek();

    while (top != NULL)
    {
        pop();
    }

    return 0;
}
