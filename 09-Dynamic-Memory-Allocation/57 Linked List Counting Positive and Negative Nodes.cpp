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
    int positive = 0, negative = 0, zero = 0;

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
        if (temp->data > 0)
        {
            positive++;
        }
        else if (temp->data < 0)
        {
            negative++;
        }
        else
        {
            zero++;
        }

        temp = temp->next;
    }

    cout << "Positive Nodes: " << positive << endl;
    cout << "Negative Nodes: " << negative << endl;
    cout << "Zero Nodes: " << zero;

    temp = head;

    while (temp != NULL)
    {
        Node* nextNode = temp->next;
        delete temp;
        temp = nextNode;
    }

    return 0;
}
