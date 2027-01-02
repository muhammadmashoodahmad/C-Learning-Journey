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

Node* findLCA(Node* root, int n1, int n2)
{
    if (root == NULL)
    {
        return NULL;
    }

    if (root->data == n1 || root->data == n2)
    {
        return root;
    }

    Node* left = findLCA(root->left, n1, n2);
    Node* right = findLCA(root->right, n1, n2);

    if (left != NULL && right != NULL)
    {
        return root;
    }

    if (left != NULL)
    {
        return left;
    }

    return right;
}

int findLevel(Node* root, int value, int level)
{
    if (root == NULL)
    {
        return -1;
    }

    if (root->data == value)
    {
        return level;
    }

    int left = findLevel(root->left, value, level + 1);

    if (left != -1)
    {
        return left;
    }

    return findLevel(root->right, value, level + 1);
}

int findDistance(Node* root, int n1, int n2)
{
    Node* lca = findLCA(root, n1, n2);

    if (lca == NULL)
    {
        return -1;
    }

    int d1 = findLevel(lca, n1, 0);
    int d2 = findLevel(lca, n2, 0);

    if (d1 == -1 || d2 == -1)
    {
        return -1;
    }

    return d1 + d2;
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

    int n1 = 40;
    int n2 = 60;

    int distance = findDistance(root, n1, n2);

    if (distance != -1)
    {
        cout << "Distance between "
             << n1 << " and " << n2
             << " is: " << distance << endl;
    }
    else
    {
        cout << "One or both nodes do not exist." << endl;
    }

    deleteTree(root);

    return 0;
}
