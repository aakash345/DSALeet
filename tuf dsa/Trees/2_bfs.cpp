#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>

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

vector<vector<int>> bfsLevelTraversal(Node* root){
    vector<vector<int>> ans;
    if(root==NULL){
        return ans;
    }
    queue<Node*> que;
    que.push(root);
    while(!que.empty()){
        int size = que.size();
        vector<int> levelAns;
        for(int i=0; i<size; i++){
            Node* frontNode = que.front();
            que.pop();
            if(frontNode->left!=NULL){
                que.push(frontNode->left);
            }
            if(frontNode->right!=NULL){
                que.push(frontNode->right);
            }
            levelAns.push_back(frontNode->data);
        }
        ans.push_back(levelAns);
    }
    return ans;
}

int main(){
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);
    vector<vector<int>> res = bfsLevelTraversal(root);
    for(auto it: res){
        for(auto it2: it){
            cout<<it2<<" ";
        }
        cout<<endl;
    }
}