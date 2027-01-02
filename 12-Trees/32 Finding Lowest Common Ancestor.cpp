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

    Node* leftResult = findLCA(root->left, n1, n2);
    Node* rightResult = findLCA(root->right, n1, n2);

    if (leftResult != NULL && rightResult != NULL)
    {
        return root;
    }

    if (leftResult != NULL)
    {
        return leftResult;
    }

    return rightResult;
}

bool containsNode(Node* root, int value)
{
    if (root == NULL)
    {
        return false;
    }

    if (root->data == value)
    {
        return true;
    }

    return containsNode(root->left, value) ||
           containsNode(root->right, value);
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
    int n2 = 50;

    if (containsNode(root, n1) && containsNode(root, n2))
    {
        Node* lca = findLCA(root, n1, n2);

        cout << "Lowest Common Ancestor of "
             << n1 << " and " << n2 << " is: "
             << lca->data << endl;
    }
    else
    {
        cout << "One or both nodes do not exist." << endl;
    }

    deleteTree(root);

    return 0;
}
