//SEARCH IN BINARY SEARCH TREE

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

void searchBST(Node* root, int val){
    while(root!=NULL && root->data!=val){
        if(root->data < val){
            root = root->right;
        } else{
            root = root->left;
        }
    }
    if(root!=NULL){
        cout<<"Found"<<endl;
    }
}

int main(){
    struct Node* root1  = new Node(8);
    root1->left = new Node(5);
    root1->left->left = new Node(4);
    root1->left->right = new Node(7);
    root1->left->right->left = new Node(6);

    root1->right = new Node(12);
    root1->right->left = new Node(10);
    root1->right->right = new Node(14);
    root1->right->right->left = new Node(13);

    searchBST(root1, 10);
}