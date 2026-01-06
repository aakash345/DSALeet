#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>
#include<stack>
#include<climits>
#include<map>
#include<unordered_map>
#include<set>
#include<string>
#include<sstream>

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

Node* lcaBST(Node* root, int val1, int val2){
    if(root==NULL){
        return NULL;
    }
    int curr = root->data;
    if(curr>val1 && curr>val2){
        return lcaBST(root->left, val1, val2);
    }
    if(curr<val1 && curr<val2){
        return lcaBST(root->right, val1, val2);
    }
    if(curr==val1 || curr==val2){
        return root;
    }
    return root;    //curr lies in between val1 and val2
}

int main(){
    Node* root = new Node(10);
    root->left = new Node(4);
    root->left->left = new Node(3);
    root->left->right = new Node(8);
    root->left->left->left = new Node(3);
    root->left->left->left->left = new Node(1);
    root->left->left->left->left->right = new Node(2);
    root->left->right->left = new Node(6);
    root->left->right->left->left = new Node(5);
    root->left->right->left->right = new Node(7);
    root->left->right->right = new Node(9);

    root->right = new Node(13);
    root->right->left = new Node(11);
    root->right->right = new Node(15);

    cout<<"LCA in BST: "<<lcaBST(root, 5, 9)->data;
}