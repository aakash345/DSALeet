#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>
#include<stack>
#include<climits>
#include<map>
#include<set>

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

void inOrder(Node* node){
    if(node==NULL){
        return;
    }
    inOrder(node->left);
    cout<<node->data<<" ";
    inOrder(node->right);
}

void changeTree(Node* root){
    if(root==NULL){
        return;
    }
    //calulcate child sum for a node
    int child = 0;
    if(root->left){
        child+= root->left->data;
    }
    if(root->right){
        child+= root->right->data;
    }
    //compare child sum and parent value, and update accordingly
    if(child>=root->data){
        root->data = child;
    }
    else{
        if(root->left) { root->left->data = root->data; }
        if(root->right) { root->right->data = root->data; }
    }
    //recursion for left and right subtree
    changeTree(root->left);
    changeTree(root->right);
    //update parent value with new child sum while backtracking
    int newChildSum = 0;
    if(root->left){
        newChildSum+= root->left->data;
    }
    if(root->right){
        newChildSum+= root->right->data;
    }
    if(root->left || root->right){  //if any one exist, means we need to update parent, if no child (for leaf), no update
        root->data = newChildSum;
    }
}

int main(){
    Node* root = new Node(40);

    root->left = new Node(10);
    root->left->left = new Node(2);
    root->left->right = new Node(5);
    root->right = new Node(20);
    root->right->left = new Node(30);
    root->right->right = new Node(40);

    changeTree(root);

    inOrder(root);

}