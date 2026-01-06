//Maximum depth in binary tree

#include<iostream>
#include<vector>
// #include<math.h>
// #include<cmath>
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

int maxHeight(Node* root){
    if(root==NULL){
        return 0;  //for max depth return 0
    }
    int lh = maxHeight(root->left);
    int rh = maxHeight(root->right);
    return 1 + max(lh, rh);
}

int main(){
    struct Node* root  = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);

    // root->left->left = new Node(4);
    // root->left->right = new Node(5);

    // root->right->left = new Node(6);
    // root->right->right = new Node(7);

    int height = maxHeight(root);
    cout<<height;
}