//Flatten a BT into Linked Lisr
#include<iostream>
#include<vector>
#include<cmath>
#include<algorithm>
#include<climits>
#include<queue>
#include<stack>
#include<unordered_map>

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

void flattenBT(Node* root){
    Node* curr = root;
    while(curr!=NULL){
        if(curr->left!=NULL){
            Node* prev = curr->left;
            while(prev->right!=NULL){
                prev = prev->right;
            }
            prev->right = curr->right;
            curr->right = curr->left;
        }
        curr = curr->right;
    }

    while(root->right!=NULL){
        cout<<root->data<<" ";
        root = root->right;
    }
}

int main(){
    struct Node* root1  = new Node(1);
    root1->left = new Node(2);
    root1->left->left = new Node(3);
    root1->left->right = new Node(4);

    root1->right = new Node(5);
    root1->right->right = new Node(6);
    root1->right->right->left = new Node(7);

    flattenBT(root1);
}