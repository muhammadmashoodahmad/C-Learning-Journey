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

int countNodesAtLevel(Node* root, int level)
{
    if(root == NULL)
    {
        return 0;
    }

    if(level == 0)
    {
        return 1;
    }

    return countNodesAtLevel(root->left, level - 1) +
           countNodesAtLevel(root->right, level - 1);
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

    int level = 2;

    cout << "Nodes at Level " << level << ": "
         << countNodesAtLevel(root, level);

    deleteTree(root);

    return 0;
}
