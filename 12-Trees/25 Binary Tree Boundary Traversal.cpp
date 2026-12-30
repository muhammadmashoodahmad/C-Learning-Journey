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

bool isLeaf(Node* root)
{
    return root != NULL &&
           root->left == NULL &&
           root->right == NULL;
}

void printLeftBoundary(Node* root)
{
    if (root == NULL)
    {
        return;
    }

    if (!isLeaf(root))
    {
        cout << root->data << " ";

        if (root->left != NULL)
        {
            printLeftBoundary(root->left);
        }
        else
        {
            printLeftBoundary(root->right);
        }
    }
}

void printLeaves(Node* root)
{
    if (root == NULL)
    {
        return;
    }

    printLeaves(root->left);

    if (isLeaf(root))
    {
        cout << root->data << " ";
    }

    printLeaves(root->right);
}

void printRightBoundary(Node* root)
{
    if (root == NULL)
    {
        return;
    }

    if (!isLeaf(root))
    {
        if (root->right != NULL)
        {
            printRightBoundary(root->right);
        }
        else
        {
            printRightBoundary(root->left);
        }

        cout << root->data << " ";
    }
}

void boundaryTraversal(Node* root)
{
    if (root == NULL)
    {
        return;
    }

    cout << "Boundary Traversal: ";

    if (!isLeaf(root))
    {
        cout << root->data << " ";
    }

    printLeftBoundary(root->left);
    printLeaves(root);
    printRightBoundary(root->right);

    cout << endl;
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

    root->right->right = createNode(60);

    boundaryTraversal(root);

    deleteTree(root);

    return 0;
}
