#include <iostream>
#include <queue>
#include <map>
#include <vector>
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

void diagonalTraversal(Node* root)
{
    if (root == NULL)
    {
        return;
    }

    queue<Node*> q;
    map<int, vector<int> > diagonals;

    q.push(root);

    int diagonal = 0;

    while (!q.empty())
    {
        int size = q.size();

        for (int i = 0; i < size; i++)
        {
            Node* current = q.front();
            q.pop();

            diagonals[diagonal].push_back(current->data);

            if (current->left != NULL)
            {
                q.push(current->left);
            }

            if (current->right != NULL)
            {
                q.push(current->right);
            }
        }

        diagonal++;
    }

    cout << "Diagonal Traversal:" << endl;

    map<int, vector<int> >::iterator it;

    for (it = diagonals.begin(); it != diagonals.end(); it++)
    {
        vector<int>::iterator vit;

        for (vit = it->second.begin(); vit != it->second.end(); vit++)
        {
            cout << *vit << " ";
        }

        cout << endl;
    }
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

    diagonalTraversal(root);

    deleteTree(root);

    return 0;
}
