#include <iostream>
#include <queue>
#include <map>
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

void bottomView(Node* root)
{
    if (root == NULL)
    {
        return;
    }

    queue<pair<Node*, int> > q;
    map<int, int> result;

    q.push(make_pair(root, 0));

    while (!q.empty())
    {
        Node* current = q.front().first;
        int hd = q.front().second;

        q.pop();

        result[hd] = current->data;

        if (current->left != NULL)
        {
            q.push(make_pair(current->left, hd - 1));
        }

        if (current->right != NULL)
        {
            q.push(make_pair(current->right, hd + 1));
        }
    }

    cout << "Bottom View of Binary Tree: ";

    map<int, int>::iterator it;

    for (it = result.begin(); it != result.end(); it++)
    {
        cout << it->second << " ";
    }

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

    bottomView(root);

    deleteTree(root);

    return 0;
}
