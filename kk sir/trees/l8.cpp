//BFS Travsersal
#include<iostream>
#include<vector>
#include<unordered_map>
#include<cmath>
#include<queue>

using namespace std;

struct Node{
    int data;
    struct Node* left;
    struct Node* right;

    Node(int val){
        data = val;
        left=nullptr;
        right=nullptr;
    }
};

vector<vector<int>> bfs(Node* node){
    vector<vector<int>> ans;

    if(node==nullptr){
        return ans;
    }

    queue<Node*> q;
    q.push(node);

    while(!q.empty()){
        vector<int> level;

        for(int i=0; i<q.size(); i++){
            Node *currnode = q.front();
            q.pop();

            if(currnode->left!=nullptr){
                q.push(currnode->left);
            }
            if(currnode->right!=nullptr){
                q.push(currnode->right);
            }

            level.push_back(currnode->data);
            cout<<currnode->data<<" ";
        }
        ans.push_back(level);
    }
    return ans;
}

int main(){
    struct Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);

    root->left->left = new Node(4);
    root->left->right = new Node(5);

    root->right->left = new Node(6);
    root->right->right = new Node(7);

    vector<vector<int>> op = bfs(root);
}