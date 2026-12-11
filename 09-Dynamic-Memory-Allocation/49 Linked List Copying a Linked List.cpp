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
    Node* copyHead = NULL;
    Node* temp = NULL;
    Node* newNode = NULL;
    Node* copyNode = NULL;

    int n, value;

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

    temp = head;

    while (temp != NULL)
    {
        newNode = new Node;
        newNode->data = temp->data;
        newNode->next = NULL;

        if (copyHead == NULL)
        {
            copyHead = newNode;
        }
        else
        {
            copyNode = copyHead;

            while (copyNode->next != NULL)
            {
                copyNode = copyNode->next;
            }

            copyNode->next = newNode;
        }

        temp = temp->next;
    }

    cout << "Original Linked List: ";

    temp = head;

    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }

    cout << "\nCopied Linked List: ";

    temp = copyHead;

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

    temp = copyHead;

    while (temp != NULL)
    {
        Node* nextNode = temp->next;
        delete temp;
        temp = nextNode;
    }

    return 0;
}
