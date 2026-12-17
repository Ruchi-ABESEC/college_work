#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *left;
    Node *right;

    Node(int d)
    {
        data = d;
        left = NULL;
        right = NULL;
    }
};

Node *create()
{
    int d;
    cout << "Enter value (-1 for no node): ";
    cin >> d;

    if (d == -1)
        return NULL;

    Node *root = new Node(d);

    cout << "Enter left child of " << d << endl;
    root->left = create();

    cout << "Enter right child of " << d << endl;
    root->right = create();

    return root;
}

int leafCount(Node *root)
{
    if (root == NULL)
        return 0;

    if (root->left == NULL && root->right == NULL)
        return 1;

    return leafCount(root->left) + leafCount(root->right);
}

int main()
{
    Node *root = create();

    cout << "Number of leaf nodes = " << leafCount(root) << endl;

    return 0;
}
