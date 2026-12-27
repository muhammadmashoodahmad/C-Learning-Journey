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

bool isMirror(Node* leftNode, Node* rightNode)
{
    if(leftNode == NULL && rightNode == NULL)
    {
        return true;
    }

    if(leftNode == NULL || rightNode == NULL)
    {
        return false;
    }

    if(leftNode->data != rightNode->data)
    {
        return false;
    }

    return isMirror(leftNode->left, rightNode->right) &&
           isMirror(leftNode->right, rightNode->left);
}

bool isSymmetric(Node* root)
{
    if(root == NULL)
    {
        return true;
    }

    return isMirror(root->left, root->right);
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
    Node* root = createNode(1);

    root->left = createNode(2);
    root->right = createNode(2);

    root->left->left = createNode(3);
    root->left->right = createNode(4);

    root->right->left = createNode(4);
    root->right->right = createNode(3);

    if(isSymmetric(root))
    {
        cout << "Binary Tree is Symmetric.";
    }
    else
    {
        cout << "Binary Tree is Not Symmetric.";
    }

    deleteTree(root);

    return 0;
}
