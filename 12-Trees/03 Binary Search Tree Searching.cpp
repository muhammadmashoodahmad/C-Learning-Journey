#include<iostream>
using namespace std;

struct Node
{
    int data;
    Node* left;
    Node* right;
};

Node* createNode(int value)
{
    Node* newNode = new Node;

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

Node* insertNode(Node* root, int value)
{
    if(root == NULL)
    {
        return createNode(value);
    }

    if(value < root->data)
    {
        root->left = insertNode(root->left, value);
    }
    else if(value > root->data)
    {
        root->right = insertNode(root->right, value);
    }

    return root;
}

bool searchNode(Node* root, int value)
{
    if(root == NULL)
    {
        return false;
    }

    if(root->data == value)
    {
        return true;
    }

    if(value < root->data)
    {
        return searchNode(root->left, value);
    }

    return searchNode(root->right, value);
}

void deleteTree(Node* root)
{
    if(root == NULL)
    {
        return;
    }

    deleteTree(root->left);
    deleteTree(root->right);

    delete root;
}

int main()
{
    Node* root = NULL;

    root = insertNode(root, 50);
    root = insertNode(root, 30);
    root = insertNode(root, 70);
    root = insertNode(root, 20);
    root = insertNode(root, 40);
    root = insertNode(root, 60);
    root = insertNode(root, 80);

    int value;

    cout << "Enter value to search: ";
    cin >> value;

    if(searchNode(root, value))
    {
        cout << value << " found in BST.";
    }
    else
    {
        cout << value << " not found in BST.";
    }

    deleteTree(root);

    return 0;
}
