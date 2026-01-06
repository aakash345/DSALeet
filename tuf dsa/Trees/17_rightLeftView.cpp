//Right & Left View of BT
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

void rightViewRecursion(Node* node, int level, vector<int>& res){
    if(node==NULL){
        return;
    }
    if(level==res.size()){
        res.push_back(node->data);
    }

    rightViewRecursion(node->right, level+1, res);  //right
    rightViewRecursion(node->left, level+1, res);   //left
}
vector<int> rightView(Node* root){
    vector<int> res;
    if(root==NULL){
        return res;
    }
    rightViewRecursion(root,0,res);
    return res;
}
void leftViewRecursion(Node* node, int level, vector<int>& res){
    if(node==NULL){
        return;
    }
    if(level==res.size()){
        res.push_back(node->data);
    }
    leftViewRecursion(node->left, level+1, res);   //left
    leftViewRecursion(node->right, level+1, res);  //right
}
vector<int> leftView(Node* root){
    vector<int> res;
    if(root==NULL){
        return res;
    }
    leftViewRecursion(root,0,res);
    return res;
}

int main(){
    Node* root = new Node(1);

    root->left = new Node(2);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->left->right->left = new Node(6);

    root->right = new Node(3);
    root->right->right = new Node(7);

    vector<int> res = leftView(root);
    for(auto it: res){
        cout<<it<<" ";
    }
    cout<<endl;
    res = rightView(root);
    for(auto it: res){
        cout<<it<<" ";
    }
}