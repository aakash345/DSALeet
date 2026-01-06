//Find root to Node Path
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

bool rootToNodePathHelper(Node* node, int target, vector<int>& res){
    if(node==NULL){
        return false;
    }
    res.push_back(node->data);
    if(node->data==target){
        return true;
    }
    //if left or right subtree returns true, then backtrack to root with true (no further ancestor pending recursion)
    if(rootToNodePathHelper(node->left, target, res) || rootToNodePathHelper(node->right, target, res)){
        return true;
    }
    res.pop_back(); //not found, backtrack
    return false;
}

vector<int> rootToNodePath(Node* root, int target){
    vector<int> res;
    if(root==NULL){
        return res;
    }
    rootToNodePathHelper(root, target, res);
    return res;
}

int main(){
    Node* root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(3);

    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->left->right->left = new Node(6);
    root->left->right->right = new Node(7);
    int target = 7;
    vector<int> path = rootToNodePath(root, target);
    for(auto it: path){
        cout<<it<<" ";
    }
}