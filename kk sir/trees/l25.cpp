//Check for Symmetrical BT

#include<iostream>
#include<vector>
#include<cmath>
#include<algorithm>
#include<climits>
#include<queue>
#include<stack>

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

bool isSymmetricHelp(Node* left, Node* right){
    if(left==NULL || right==NULL){
        return left==right;
    }
    if(left->data != right->data){
        return false;
    }
    return isSymmetricHelp(left->left, right->right) && isSymmetricHelp(left->right, right->left);
}

bool isSymmetric(Node* root){
    return root==NULL || isSymmetricHelp(root->left, root->right);
}

int main(){
    struct Node* root1  = new Node(1);
    root1->left = new Node(2);
    root1->left->left = new Node(3);
    root1->left->right = new Node(4);

    root1->right = new Node(2);
    root1->right->left = new Node(4);
    root1->right->right = new Node(3);

    cout<<isSymmetric(root1);
}