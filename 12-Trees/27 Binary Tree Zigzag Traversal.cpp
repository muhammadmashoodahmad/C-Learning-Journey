#include <iostream>
#include <queue>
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

void zigzagTraversal(Node* root)
{
    if (root == NULL)
    {
        return;
    }

    queue<Node*> q;
    bool leftToRight = true;

    q.push(root);

    cout << "Zigzag Traversal: ";

    while (!q.empty())
    {
        int size = q.size();

        vector<int> level(size);

        for (int i = 0; i < size; i++)
        {
            Node* current = q.front();
            q.pop();

            int index;

            if (leftToRight)
            {
                index = i;
            }
            else
            {
                index = size - 1 - i;
            }

            level[index] = current->data;

            if (current->left != NULL)
            {
                q.push(current->left);
            }

            if (current->right != NULL)
            {
                q.push(current->right);
            }
        }

        for (int i = 0; i < size; i++)
        {
            cout << level[i] << " ";
        }

        leftToRight = !leftToRight;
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

    zigzagTraversal(root);

    deleteTree(root);

    return 0;
}
