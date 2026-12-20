#include <iostream>
using namespace std;

#define SIZE 5

int queue[SIZE];
int front = -1;
int rear = -1;

void enqueue(int value)
{
    if (rear == SIZE - 1)
    {
        cout << "Queue Overflow!" << endl;
    }
    else
    {
        if (front == -1)
            front = 0;

        queue[++rear] = value;
    }
}

void dequeue()
{
    if (front == -1 || front > rear)
    {
        cout << "Queue Underflow!" << endl;
    }
    else
    {
        cout << "Removed: " << queue[front] << endl;
        front++;

        if (front > rear)
            front = rear = -1;
    }
}

void peek()
{
    if (front == -1)
        cout << "Queue is empty." << endl;
    else
        cout << "Front element: " << queue[front] << endl;
}

bool isEmpty()
{
    return front == -1;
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

    return 0;
}
