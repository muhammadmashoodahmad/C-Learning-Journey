#include<iostream>
#include<algorithm>
#include<cstdlib>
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

int checkHeight(Node* root)
{
    if(root == NULL)
    {
        return 0;
    }

    int leftHeight = checkHeight(root->left);

    if(leftHeight == -1)
    {
        return -1;
    }

    int rightHeight = checkHeight(root->right);

    if(rightHeight == -1)
    {
        return -1;
    }

    if(abs(leftHeight - rightHeight) > 1)
    {
        return -1;
    }

    return max(leftHeight, rightHeight) + 1;
}

bool isBalanced(Node* root)
{
    return checkHeight(root) != -1;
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

    if(isBalanced(root))
    {
        cout << "Binary Tree is Balanced.";
    }
    else
    {
        cout << "Binary Tree is Not Balanced.";
    }

    deleteTree(root);

    return 0;
}
