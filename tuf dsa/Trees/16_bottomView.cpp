//Bottom View of BT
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

vector<int> topView(Node* root){
    vector<int> res;
    if(root==NULL){
        return res;
    }
    queue<pair<Node*, int>> que;  //node, vertical
    map<int,int> mp;    //vertical, node

    que.push({root,0});
    while(!que.empty()){
        auto it = que.front();
        que.pop();

        Node* node = it.first;
        int vertical = it.second;

        mp[vertical] = node->data;  //always update

        if(node->left){
            que.push({node->left, vertical-1});
        }
        if(node->right){
            que.push({node->right, vertical+1});
        }
    }
    for(auto it: mp){
        res.push_back(it.second);
    }
    return res;
}

int main(){
    Node* root = new Node(1);

    root->left = new Node(2);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->left->right->left = new Node(8);
    root->left->right->right = new Node(9);

    root->right = new Node(3);
    root->right->left = new Node(6);
    root->right->right = new Node(7);

    vector<int> res = topView(root);
    for(auto it: res){
        cout<<it<<" ";
    }
}