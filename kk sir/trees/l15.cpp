//Check if Balanced binary tree
// (abs(leftHeight-rightHeigh)<=1)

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

int height(Node* root){
    if(root==NULL){
        return 0;
    }

    int lh = height(root->left);
    int rh = height(root->right);

    if(lh==-1 || rh==-1){
        return -1;
    }

    if(abs(lh-rh)>1){
        return -1;
    }

    return 1+max(lh,rh);
}

bool isBalanced(Node* root){
    return height(root)!=-1;
}

int main(){
    struct Node* root  = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);

    root->left->left = new Node(4);
    root->left->left->left = new Node(5);
    // root->left->right = new Node(5);

    root->right->left = new Node(6);
    // root->right->right = new Node(7);

    bool check = isBalanced(root);
    cout<<check;
}