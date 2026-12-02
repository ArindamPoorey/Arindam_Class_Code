#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* right;
    Node* left;
    Node(int val){
        data = val;
        right = nullptr;
        left = nullptr;        
    }

};

void insert(Node* &root, int val){
    if(root == nullptr){
        root = new Node(val);
        return;
    }
    if(val < root->data){
        insert(root->left, val);

    }else{
        insert(root->right, val);
    } 
}

int min(Node* root){
    if(root == nullptr) return 0;
    if(root->left == nullptr) return root->data;
    return min(root->left);
    
}

int max(Node* root){
    if(root == nullptr) return 0;
    if(root->right == nullptr) return root->data;
    return max(root->right);
}


void inorder(Node* root){
    if(root == nullptr) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main(){
    Node* root = new Node(1);
    insert(root, 2);
    insert(root, 5);
    insert(root, 4);
    insert(root, 3);
    insert(root, 6);
    inorder(root);
    //cout << min(root) << endl;
    //cout << max(root) << endl;
    return 0;
}