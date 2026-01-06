#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

struct Node{
    int data;
    Node* left;
    Node* right;
    Node(int val){
        data = val;
        left = NULL;
        right = NULL;
    }
};

void preOrder(Node* node){
    if(node==NULL){
        return;
    }
    cout<<node->data<<" ";  //root
    preOrder(node->left);   //left subtree
    preOrder(node->right);  //right subtree
}

void inOrder(Node* node){
    if(node==NULL){
        return;
    }
    inOrder(node->left);
    cout<<node->data<<" ";
    inOrder(node->right);
}

void postOrder(Node* node){
    if(node==NULL){
        return;
    }
    postOrder(node->left);
    postOrder(node->right);
    cout<<node->data<<" ";
}

int main(){
    Node* root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(3);

    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->left->right->left = new Node(8);

    root->right->left = new Node(6);
    root->right->right = new Node(7);

    root->right->right->left = new Node(9);
    root->right->right->right = new Node(10);

    cout<<"PreOrder Traversal: "<<endl;
    preOrder(root);
    cout<<endl;

    cout<<"InOrder Traversal: "<<endl;
    inOrder(root);
    cout<<endl;

    cout<<"PostOrder Traversal: "<<endl;
    postOrder(root);
    cout<<endl;
}