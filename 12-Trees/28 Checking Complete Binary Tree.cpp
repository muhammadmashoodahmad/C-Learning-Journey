#include <iostream>
#include <queue>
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

bool isCompleteBinaryTree(Node* root)
{
    if (root == NULL)
    {
        return true;
    }

    queue<Node*> q;
    bool nullFound = false;

    q.push(root);

    while (!q.empty())
    {
        Node* current = q.front();
        q.pop();

        if (current == NULL)
        {
            nullFound = true;
        }
        else
        {
            if (nullFound)
            {
                return false;
            }

            q.push(current->left);
            q.push(current->right);
        }
    }

    return true;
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

    if (isCompleteBinaryTree(root))
    {
        cout << "The tree is a Complete Binary Tree." << endl;
    }
    else
    {
        cout << "The tree is not a Complete Binary Tree." << endl;
    }

    deleteTree(root);

    return 0;
}
