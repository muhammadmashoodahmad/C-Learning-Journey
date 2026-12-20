#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

Node* front = NULL;
Node* rear = NULL;

void enqueue(int value)
{
    Node* newNode = new Node;

    newNode->data = value;
    newNode->next = NULL;

    if (rear == NULL)
    {
        front = rear = newNode;
    }
    else
    {
        rear->next = newNode;
        rear = newNode;
    }
}

void dequeue()
{
    if (front == NULL)
    {
        cout << "Queue is empty." << endl;
    }
    else
    {
        Node* temp = front;

        cout << "Removed: " << temp->data << endl;

        front = front->next;

        if (front == NULL)
            rear = NULL;

        delete temp;
    }
}

void peek()
{
    if (front == NULL)
        cout << "Queue is empty." << endl;
    else
        cout << "Front element: " << front->data << endl;
}

bool isEmpty()
{
    return front == NULL;
}

int main()
{
    enqueue(10);
    enqueue(20);
    enqueue(30);

    peek();

    if (isEmpty())
        cout << "Queue is empty." << endl;
    else
        cout << "Queue is not empty." << endl;

    dequeue();

    peek();

    while (front != NULL)
        dequeue();

    return 0;
}
