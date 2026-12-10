#include <iostream>

using namespace std;

struct Node {

    int data;

    Node* left;

    Node* right;

    Node(int x):data(x),left(nullptr),right(nullptr) {

    }

};

void insert(Node*& root,int x) {

    if(!root)root=new Node(x);

    else if(x<root->data)insert(root->left,x);

    else insert(root->right,x);

}

void inorder(Node* root) {

    if(!root)return;

    inorder(root->left);

    cout<<root->data<<" ";

    inorder(root->right);

}

void destroy(Node* root) {

    if(root) {

        destroy(root->left);

        destroy(root->right);

        delete root;

    }

}

int main() {

    Node* root=nullptr;

    for(int x:{5,3,7,2,4,6,8})insert(root,x);

    inorder(root);

    cout<<'\n';

    destroy(root);

}
