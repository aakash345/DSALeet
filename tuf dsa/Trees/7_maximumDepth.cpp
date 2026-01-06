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

//iterative
int maximumDepth2(Node* root){
    if(root==NULL){
        return 0;
    }
    queue<pair<Node*,int>> que;
    que.push({root,1});
    int level = 0;
    while(!que.empty()){
        Node* node = que.front().first;
        level = que.front().second;
        que.pop();
        if(node->left!=NULL){
            que.push({node->left,level+1});
        }
        if(node->right!=NULL){
            que.push({node->right,level+1});
        }
    }
    return level;
}

//Recursive
int maximumDepth(Node* root){
    if(root==NULL){
        return 0;
    }
    int lh = maximumDepth(root->left);
    int rh = maximumDepth(root->right);
    return 1+max(lh,rh);
}

int main(){
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->right->left = new Node(4);
    root->right->right = new Node(6);
    root->right->left->left = new Node(5);
    cout<<"Maximum Depth of BT: "<<maximumDepth(root)<<endl;
}