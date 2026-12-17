#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* left;
    Node* right;

    Node(int value)
    {
        data = value;
        left = NULL;
        right = NULL;
    }
};

int countInternalNode(Node* p)
{
    if (p == NULL)
        return 0;

    if (p->left == NULL && p->right == NULL)
        return 0;

    else
        return 1 + countInternalNode(p->left) + countInternalNode(p->right);
}

int main()
{
    Node* root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(3);

    root->left->left = new Node(4);
    root->left->right = new Node(5);

    cout << "Number of Internal Nodes: ";
    cout << countInternalNode(root);

    return 0;
}

