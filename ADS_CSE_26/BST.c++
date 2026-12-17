#include <iostream>
using namespace std;

struct Node {
    int key;
    Node* left;
    Node* right;

    Node(int val) : key(val), left(nullptr), right(nullptr) {}
};


Node* insertBST(Node* root, int key) {
    if (root == nullptr)
        return new Node(key);

    if (key < root->key)
        root->left = insertBST(root->left, key);
    else if (key > root->key)
        root->right = insertBST(root->right, key);

    return root;
}


Node* minValueNode(Node* node) {
    Node* current = node;
    while (current && current->left != nullptr)
        current = current->left;
    return current;
}

Node* deleteBST(Node* root, int key) {
    if (root == nullptr)
        return root;

    if (key < root->key) {
        root->left = deleteBST(root->left, key);
    } else if (key > root->key) {
        root->right = deleteBST(root->right, key);
    } else {
        
        if (root->left == nullptr) {
            Node* temp = root->right;
            delete root;
            return temp;
        } else if (root->right == nullptr) {
            Node* temp = root->left;
            delete root;
            return temp;
        }

        Node* temp = minValueNode(root->right);
        root->key = temp->key;
        root->right = deleteBST(root->right, temp->key);
    }
    return root;
}

void inorder(Node* root) {
    if (root != nullptr) {
        inorder(root->left);
        cout << root->key << " ";
        inorder(root->right);
    }
}

int main() {
    Node* root = nullptr;
    int elements[] = {45, 25, 65, 15, 35, 55, 75, 30, 40};

    for (int x : elements)
        root = insertBST(root, x);

    cout << "BST Inorder after insertion: ";
    inorder(root);
    cout << "\n";

    root = deleteBST(root, 15); // Leaf node
    root = deleteBST(root, 25); // One child
    root = deleteBST(root, 45); // Two children

    cout << "BST Inorder after deletions: ";
    inorder(root);
    cout << "\n";

    return 0;
}
