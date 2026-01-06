//Root to Node path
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

bool findPath(Node* root, vector<int>& res, int ele){
    if(root==NULL){
        return false;
    }
    res.push_back(root->data);
    if(root->data==ele){
        return true;
    }

    if(findPath(root->left, res, ele) || findPath(root->right, res, ele)){
        return true;
    }

    res.pop_back(); //if not found remove from res and return back with false
    return false;
}

void nodeToRootPath(Node* root, int ele){
    vector<int> res;
    if(root==NULL){
        return;
    }
    findPath(root, res, ele);
    for(auto it: res){
        cout<<it<<" ";
    }
}

int main(){
    struct Node* root1  = new Node(1);
    root1->left = new Node(2);
    root1->left->left = new Node(4);
    root1->left->right = new Node(5);
    root1->left->right->left = new Node(6);
    root1->left->right->right = new Node(7);

    root1->right = new Node(3);

    nodeToRootPath(root1, 7);
}