#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

int main()
{
    Node* head = NULL;
    Node* temp = NULL;
    Node* newNode = NULL;

    int n, value;

    cout << "Enter number of nodes: ";
    cin >> n;

    if (n < 0)
    {
        cout << "Invalid number of nodes.";
        return 0;
    }

    for (int i = 0; i < n; i++)
    {
        cout << "Enter value: ";
        cin >> value;

        newNode = new Node;
        newNode->data = value;
        newNode->next = NULL;

        if (head == NULL)
        {
            head = newNode;
        }
        else
        {
            temp = head;

            while (temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newNode;
        }
    }

    // Sort the linked list in ascending order
    Node* current = head;
    Node* nextNode = NULL;
    int swapValue;

    while (current != NULL)
    {
        nextNode = current->next;

        while (nextNode != NULL)
        {
            if (current->data > nextNode->data)
            {
                swapValue = current->data;
                current->data = nextNode->data;
                nextNode->data = swapValue;
            }

            nextNode = nextNode->next;
        }

        current = current->next;
    }

    cout << "Sorted Linked List: ";

    temp = head;

    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }

    cout << "\nEnter value to insert: ";
    cin >> value;

    newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL || value <= head->data)
    {
        newNode->next = head;
        head = newNode;
    }
    else
    {
        temp = head;

        while (temp->next != NULL && temp->next->data < value)
        {
            temp = temp->next;
        }

        newNode->next = temp->next;
        temp->next = newNode;
    }

    cout << "Updated Linked List: ";

    temp = head;

    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }

    temp = head;

    while (temp != NULL)
    {
        Node* deleteNext = temp->next;
        delete temp;
        temp = deleteNext;
    }

    return 0;
}
