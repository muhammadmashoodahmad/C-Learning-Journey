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

int findDepth(Node* root)
{
    int depth = 0;

    while (root != NULL)
    {
        depth++;
        root = root->left;
    }

    return depth;
}

bool isPerfect(Node* root, int depth, int level)
{
    if (root == NULL)
    {
        return true;
    }

    if (root->left == NULL && root->right == NULL)
    {
        return depth == level + 1;
    }

    if (root->left == NULL || root->right == NULL)
    {
        return false;
    }

    return isPerfect(root->left, depth, level + 1) &&
           isPerfect(root->right, depth, level + 1);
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

    int depth = findDepth(root);

    if (isPerfect(root, depth, 0))
    {
        cout << "The tree is a Perfect Binary Tree." << endl;
    }
    else
    {
        cout << "The tree is not a Perfect Binary Tree." << endl;
    }

    deleteTree(root);

    return 0;
}
