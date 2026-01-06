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

void inOrder(Node* node){
    if(node==NULL){
        return;
    }
    inOrder(node->left);
    cout<<node->data<<" ";
    inOrder(node->right);
}

Node* insertBST(Node* root, int newNode){
    if(root==NULL){
        return new Node(newNode);
    }
    Node* curr = root;
    while(true){
        if(curr->data>=newNode){  //newNode value is smaller, curr should move left if exist
            if(curr->left){
                curr = curr->left;
            }
            else{   //if left is null, insert here
                curr->left = new Node(newNode);
                break;
            }
        }
        else{   //newNode value is greater, curr should move right if exist
            if(curr->right){
                curr = curr->right;
            }
            else{   //if right is null, insert here
                curr->right = new Node(newNode);
                break;
            }
        }
    }
    return root;
}

int main(){
    Node* root = new Node(4);
    root->left = new Node(2);
    root->left->left = new Node(1);
    root->left->right = new Node(3);
    root->right = new Node(7);

    int node = 5;
    root = insertBST(root,node);
    inOrder(root);
}