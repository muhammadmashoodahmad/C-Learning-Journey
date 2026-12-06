#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

int main()
{
    Node* head = nullptr;
    Node* temp = nullptr;
    Node* newNode = nullptr;

    int total, value;

    cout << "Enter Number of Nodes: ";
    cin >> total;

    if (total <= 0)
    {
        cout << "Invalid Number of Nodes!" << endl;
        return 1;
    }

    for (int i = 0; i < total; i++)
    {
        newNode = new Node;

        cout << "Enter Value: ";
        cin >> value;

        newNode->data = value;
        newNode->next = nullptr;

        if (head == nullptr)
        {
            head = newNode;
        }
        else
        {
            temp = head;

            while (temp->next != nullptr)
            {
                temp = temp->next;
            }

            temp->next = newNode;
        }
    }

    cout << "\nOriginal Linked List: ";

    temp = head;

    while (temp != nullptr)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }

    if (head != nullptr)
    {
        temp = head;
        head = head->next;
        delete temp;
    }

    cout << "\nAfter Deletion: ";

    temp = head;

    while (temp != nullptr)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }

    temp = head;

    while (temp != nullptr)
    {
        Node* nextNode = temp->next;
        delete temp;
        temp = nextNode;
    }

    head = nullptr;

    return 0;
}
