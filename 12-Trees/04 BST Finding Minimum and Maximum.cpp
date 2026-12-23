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

Node* findMinimum(Node* root)
{
    if(root == NULL)
    {
        return NULL;
    }

    while(root->left != NULL)
    {
        root = root->left;
    }

    return root;
}

Node* findMaximum(Node* root)
{
    if(root == NULL)
    {
        return NULL;
    }

    while(root->right != NULL)
    {
        root = root->right;
    }

    return root;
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

    Node* minimum = findMinimum(root);
    Node* maximum = findMaximum(root);

    if(minimum != NULL && maximum != NULL)
    {
        cout << "Minimum Value: " << minimum->data << endl;
        cout << "Maximum Value: " << maximum->data << endl;
    }

    deleteTree(root);

    return 0;
}
