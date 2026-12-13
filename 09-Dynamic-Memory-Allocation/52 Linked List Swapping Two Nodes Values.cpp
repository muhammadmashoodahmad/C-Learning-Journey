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
    int first, second;
    int swapValue;

    cout << "Enter number of nodes: ";
    cin >> n;

    if (n <= 0)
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

    cout << "Enter first value to swap: ";
    cin >> first;

    cout << "Enter second value to swap: ";
    cin >> second;

    Node* node1 = NULL;
    Node* node2 = NULL;

    temp = head;

    while (temp != NULL)
    {
        if (temp->data == first && node1 == NULL)
        {
            node1 = temp;
        }

        if (temp->data == second && node2 == NULL)
        {
            node2 = temp;
        }

        temp = temp->next;
    }

    if (node1 != NULL && node2 != NULL)
    {
        swapValue = node1->data;
        node1->data = node2->data;
        node2->data = swapValue;

        cout << "After Swapping: ";
    }
    else
    {
        cout << "Values not found: ";
    }

    temp = head;

    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }

    temp = head;

    while (temp != NULL)
    {
        Node* nextNode = temp->next;
        delete temp;
        temp = nextNode;
    }

    return 0;
}
