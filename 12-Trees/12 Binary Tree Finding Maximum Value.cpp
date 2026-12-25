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

int findMaximum(Node* root)
{
    if(root == NULL)
    {
        return -1;
    }

    int maximum = root->data;

    int leftMaximum = findMaximum(root->left);
    int rightMaximum = findMaximum(root->right);

    if(leftMaximum > maximum)
    {
        maximum = leftMaximum;
    }

    if(rightMaximum > maximum)
    {
        maximum = rightMaximum;
    }

    return maximum;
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

    cout << "Maximum Value: " << findMaximum(root);

    deleteTree(root);

    return 0;
}
