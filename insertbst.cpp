
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* left;
    Node* right;

    Node(int val)
    {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};

void insert(Node*& root, int val)
{
    if (root == nullptr)
    {
        root = new Node(val);
        return;
    }

    if (val < root->data)
    {
        insert(root->left, val);
    }
    else
    {
        insert(root->right, val);
    }
}

Node* findMin(Node* root)
{
    if (root == nullptr)
        return nullptr;

    while (root->left != nullptr)
    {
        root = root->left;
    }

    return root;
}

Node* findMax(Node* root)
{
    if (root == nullptr)
        return nullptr;

    while (root->right != nullptr)
    {
        root = root->right;
    }

    return root;
}

void inorder(Node* root)
{
    if (root == nullptr)
        return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main()
{
    Node* root = nullptr;

    insert(root, 1);
    insert(root, 2);
    insert(root, 5);
    insert(root, 4);
    insert(root, 2);
    insert(root, 6);

    cout << "Inorder traversal: ";
    inorder(root);
    cout << endl;

    Node* smallest = findMin(root);
    Node* largest = findMax(root);

    if (smallest != nullptr)
        cout << "Minimum: " << smallest->data << endl;

    if (largest != nullptr)
        cout << "Maximum: " << largest->data << endl;

    //deleteTree(root);
    return 0;
}
