//Diameter of a binary tree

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

int height(Node* root, int& diameter){
    if(root==NULL){
        return 0;
    }

    int lh = height(root->left, diameter);
    int rh = height(root->right, diameter);

    diameter = max(diameter, lh+rh);

    return 1+max(lh,rh);
}

int maxDiameterBT(Node* root){
    int diameter = 0;
    height(root, diameter);
    return diameter;
}

int main(){
    struct Node* root  = new Node(1);
    root->left = new Node(2);

    root->left->right = new Node(3);

    root->left->right->left = new Node(4);
    root->left->right->left->left = new Node(5);
    root->left->right->left->left->left = new Node(9);

    root->left->right->right = new Node(6);
    root->left->right->right->right = new Node(7);
    root->left->right->right->right->right = new Node(8);

    cout<<maxDiameterBT(root);

}