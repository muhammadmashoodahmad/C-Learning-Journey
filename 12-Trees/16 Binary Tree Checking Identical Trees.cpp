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

bool areIdentical(Node* root1, Node* root2)
{
    if(root1 == NULL && root2 == NULL)
    {
        return true;
    }

    if(root1 == NULL || root2 == NULL)
    {
        return false;
    }

    if(root1->data != root2->data)
    {
        return false;
    }

    return areIdentical(root1->left, root2->left) &&
           areIdentical(root1->right, root2->right);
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
    Node* root1 = createNode(10);

    root1->left = createNode(20);
    root1->right = createNode(30);
    root1->left->left = createNode(40);

    Node* root2 = createNode(10);

    root2->left = createNode(20);
    root2->right = createNode(30);
    root2->left->left = createNode(40);

    if(areIdentical(root1, root2))
    {
        cout << "Both Trees are Identical.";
    }
    else
    {
        cout << "Both Trees are Not Identical.";
    }

    deleteTree(root1);
    deleteTree(root2);

    return 0;
}
