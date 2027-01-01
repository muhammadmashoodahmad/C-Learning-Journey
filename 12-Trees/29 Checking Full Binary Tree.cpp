#include <iostream>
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

bool isFullBinaryTree(Node* root)
{
    if (root == NULL)
    {
        return true;
    }

    if (root->left == NULL && root->right == NULL)
    {
        return true;
    }

    if (root->left != NULL && root->right != NULL)
    {
        return isFullBinaryTree(root->left) &&
               isFullBinaryTree(root->right);
    }

    return false;
}

void deleteTree(Node* root)
{
    if (root == NULL)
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

    root->right->left = createNode(60);
    root->right->right = createNode(70);

    if (isFullBinaryTree(root))
    {
        cout << "The tree is a Full Binary Tree." << endl;
    }
    else
    {
        cout << "The tree is not a Full Binary Tree." << endl;
    }

    deleteTree(root);

    return 0;
}
