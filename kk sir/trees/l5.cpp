//Preorder Travsersal
#include<iostream>
#include<vector>
#include<unordered_map>
#include<cmath>

using namespace std;

struct Node{
    int data;
    struct Node* left;
    struct Node* right;

    Node(int val){
        data = val;
        left=nullptr;
        right=nullptr;
    }
};

void preorder(Node* node){
    if(node==nullptr){
        return;
    }
    cout<<node->data<<" ";
    preorder(node->left);
    preorder(node->right);
}

int main(){
    struct Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);

    root->left->left = new Node(4);
    root->left->right = new Node(5);

    root->right->left = new Node(6);
    root->right->right = new Node(7);

    preorder(root);
}

//TC: O(N)
//SC: O(N)