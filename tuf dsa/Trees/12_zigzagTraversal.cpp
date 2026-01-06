//Zig Zag Traversal
#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>
#include<stack>
#include<climits>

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

vector<vector<int>> zigzagTraversal(Node* root){
    vector<vector<int>> res;
    if(root==NULL){
        return res;
    }
    queue<Node*> que;
    que.push(root);
    bool leftToRight = true;
    while(!que.empty()){
        int size = que.size();
        vector<int> levelRes(size);
        for(int i=0; i<size; i++){
            Node* node = que.front();
            que.pop();

            int index = leftToRight ? i : size-i-1;     //index based on direction
            levelRes[index] = node->data;

            if(node->left) { que.push(node->left); }
            if(node->right) { que.push(node->right); }
        }
        leftToRight = !leftToRight;     //changing direction
        res.push_back(levelRes);
    }
    return res;
}

int main(){
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);

    vector<vector<int>> res = zigzagTraversal(root);
    for(auto it: res){
        for(auto it2: it){
            cout<<it2<<" ";
        }
        cout<<endl;
    }
}