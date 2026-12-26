#include<iostream>
#include<queue>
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

void levelOrderTraversal(Node* root)
{
    if(root == NULL)
    {
        return;
    }

    queue<Node*> q;

    q.push(root);

    while(!q.empty())
    {
        Node* current = q.front();

        cout << current->data << " ";

        q.pop();

        if(current->left != NULL)
        {
            q.push(current->left);
        }

        if(current->right != NULL)
        {
            q.push(current->right);
        }
    }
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

    cout << "Level Order Traversal: ";

    levelOrderTraversal(root);

    deleteTree(root);

    return 0;
}
