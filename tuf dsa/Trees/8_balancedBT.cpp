#include<iostream>
#include<vector>
#include<algorithm>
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

int maximumDepth(Node* root){
    if(root==NULL){
        return 0;
    }
    int lh = maximumDepth(root->left);
    int rh = maximumDepth(root->right);
    if(lh==-1 || rh==-1){
        return -1;
    }
    if(abs(lh-rh)>1){
        return -1;
    }
    return 1 + max(lh,rh);
}

bool checkBalanced(Node* root){
    return maximumDepth(root)!=-1;
}

int main(){
    Node* root = new Node(3);
    root->left = new Node(9);
    root->right = new Node(20);
    root->right->left = new Node(15);
    root->right->right = new Node(7);
    cout<<"Is BT balanced: "<<checkBalanced(root)<<endl;
}