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

void printLeftView(Node* root, int level, int &maxLevel)
{
    if(root == NULL)
    {
        return;
    }

    if(maxLevel < level)
    {
        cout << root->data << " ";

        maxLevel = level;
    }

    printLeftView(root->left, level + 1, maxLevel);

    printLeftView(root->right, level + 1, maxLevel);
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

    int maxLevel = -1;

    cout << "Left View of Binary Tree: ";

    printLeftView(root, 0, maxLevel);

    deleteTree(root);

    return 0;
}
