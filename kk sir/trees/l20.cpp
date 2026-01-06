//Boundary Traversal (Anti Clock wise)

// 0. Initially take root node
// 1. Left Boundary Excluding leaf -> for left subtree, move as left as possible (if not left then move right (for that node) until leaf node is reached)
// 2. Inorder (pick only leaf)
// 3. Right boundary in reverse excluding leaf  -> for right subtree, move as right as possible (if not right then move left (for that node) until leaf node is reached)

#include<iostream>
#include<vector>
// #include<math.h>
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

bool isLeaf(Node* root){
    return (root->left==NULL && root->right==NULL);
}
void addLeftBoundary(Node* root, vector<int>& res){
    Node* currnode = root->left;
    while(currnode!=NULL){
        if(!isLeaf(currnode)){
            res.push_back(currnode->data);
        }
        if(currnode->left){
            currnode = currnode->left;
        } else{
            currnode = currnode->right;
        }
    }

}
void addLeaves(Node* root, vector<int>& res){
    if(isLeaf(root)){
        res.push_back(root->data);
        return;
    }
    if(root->left){
        addLeaves(root->left, res);
    }
    if(root->right){
        addLeaves(root->right, res);
    }
}
void addRightBoundary(Node* root, vector<int>& res){
    Node* currnode = root->right;
    vector<int> temp;
    while(currnode!=NULL){
        if(!isLeaf(currnode)){
            temp.push_back(currnode->data);
        }
        if(currnode->right){
            currnode = currnode->right;
        } else{
            currnode = currnode->left;
        }
    }
    for(int i=temp.size()-1; i>=0; i--){
        res.push_back(temp[i]);
    }
}

vector<int> printBoundary(Node* root){
    vector<int> res;
    if(root==NULL){
        return res;
    }
    if(!isLeaf(root)){
        res.push_back(root->data);
    }
    addLeftBoundary(root, res);
    addLeaves(root, res);
    addRightBoundary(root, res);
    return res;
}

int main(){
    struct Node* root1  = new Node(1);
    root1->left = new Node(2);
    root1->left->left = new Node(3);
    root1->left->left->right = new Node(4);
    root1->left->left->right->left = new Node(5);
    root1->left->left->right->right = new Node(6);

    root1->right = new Node(7);
    root1->right->right = new Node(8);
    root1->right->right->left = new Node(9);
    root1->right->right->left->left = new Node(10);
    root1->right->right->left->right = new Node(11);

    vector<int> res = printBoundary(root1);
    for(auto it: res){
        cout<<it<<" ";
    }
}