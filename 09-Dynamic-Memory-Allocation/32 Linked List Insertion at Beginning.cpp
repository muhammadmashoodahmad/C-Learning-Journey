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
    Node* newNode;
    Node* temp;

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
        newNode->next = head;
        head = newNode;
    }

    cout << "\nLinked List: ";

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
