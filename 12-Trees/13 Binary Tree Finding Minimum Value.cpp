#include<iostream>
#include<climits>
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

int findMinimum(Node* root)
{
    if(root == NULL)
    {
        return INT_MAX;
    }

    int minimum = root->data;

    int leftMinimum = findMinimum(root->left);
    int rightMinimum = findMinimum(root->right);

    if(leftMinimum < minimum)
    {
        minimum = leftMinimum;
    }

    if(rightMinimum < minimum)
    {
        minimum = rightMinimum;
    }

    return minimum;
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
    Node* root = createNode(10);

    root->left = createNode(20);
    root->right = createNode(30);

    root->left->left = createNode(40);
    root->left->right = createNode(50);

    root->right->right = createNode(60);

    cout << "Minimum Value: " << findMinimum(root);

    deleteTree(root);

    return 0;
}
