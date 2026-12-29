#include<iostream>
#include<queue>
#include<map>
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

void printTopView(Node* root)
{
    if(root == NULL)
    {
        return;
    }

    map<int, int> topNodes;

    queue<pair<Node*, int> > q;

    q.push(make_pair(root, 0));

    while(!q.empty())
    {
        Node* current = q.front().first;
        int distance = q.front().second;

        q.pop();

        if(topNodes.find(distance) == topNodes.end())
        {
            topNodes[distance] = current->data;
        }

        if(current->left != NULL)
        {
            q.push(make_pair(current->left, distance - 1));
        }

        if(current->right != NULL)
        {
            q.push(make_pair(current->right, distance + 1));
        }
    }

    for(map<int, int>::iterator it = topNodes.begin();
        it != topNodes.end(); it++)
    {
        cout << it->second << " ";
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

    cout << "Top View of Binary Tree: ";

    printTopView(root);

    deleteTree(root);

    return 0;
}
