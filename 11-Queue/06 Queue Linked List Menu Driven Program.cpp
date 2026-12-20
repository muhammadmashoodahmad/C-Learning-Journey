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

    cout << value << " inserted into queue." << endl;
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

        cout << temp->data << " removed from queue." << endl;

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

void display()
{
    if (front == NULL)
    {
        cout << "Queue is empty." << endl;
    }
    else
    {
        Node* temp = front;

        cout << "Queue elements: ";

        while (temp != NULL)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << endl;
    }
}

int main()
{
    int choice, value;

    do
    {
        cout << "\n1. Enqueue";
        cout << "\n2. Dequeue";
        cout << "\n3. Peek";
        cout << "\n4. Display";
        cout << "\n5. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                enqueue(value);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
                break;

            case 5:
                cout << "Program ended.";
                break;

            default:
                cout << "Invalid choice!";
        }

    } while (choice != 5);

    while (front != NULL)
    {
        Node* temp = front;
        front = front->next;
        delete temp;
    }

    rear = NULL;

    return 0;
}
