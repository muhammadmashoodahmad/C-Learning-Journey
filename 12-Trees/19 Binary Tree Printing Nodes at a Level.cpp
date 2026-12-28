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

void printNodesAtLevel(Node* root, int level)
{
    if(root == NULL)
    {
        return;
    }

    if(level == 0)
    {
        cout << root->data << " ";
        return;
    }

    printNodesAtLevel(root->left, level - 1);
    printNodesAtLevel(root->right, level - 1);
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

    cout << "Nodes at Level " << level << ": ";

    printNodesAtLevel(root, level);

    deleteTree(root);

    return 0;
}
