//Vertical Order Traversal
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

vector<vector<int>> verticalOrder(Node* root){
    map<int, map<int,multiset<int>>> mp;    //nested map (vertical -> levels -> multinodes)
    queue<pair<Node*, pair<int,int>>> que;  //(node, vertical, level)
    que.push({root,{0,0}});
    while(!que.empty()){
        auto it = que.front();
        que.pop();
        Node* node = it.first;
        int vertical = it.second.first;
        int level = it.second.second;

        mp[vertical][level].insert(node->data);

        if(node->left){
            que.push({node->left, {vertical-1,level+1}});
        }
        if(node->right){
            que.push({node->right, {vertical+1,level+1}});
        }
    }
    vector<vector<int>> res;
    for(auto verticals: mp){
        vector<int> vertical;
        for(auto levelNode: verticals.second){  // this will loop for all levels at a vertical
            //insert all nodes in multiset of all levels into vertical array end
            vertical.insert(vertical.end(), levelNode.second.begin(), levelNode.second.end());
        }
        res.push_back(vertical);    //done for vertical from left
    }
    return res;
}

int main(){
    Node* root = new Node(1);

    root->left = new Node(2);
    root->left->left = new Node(4);
    root->left->right = new Node(10);
    root->left->left->right = new Node(5);
    root->left->left->right->right = new Node(6);

    root->right = new Node(3);
    root->right->left = new Node(9);
    root->right->right = new Node(10);

    vector<vector<int>> res = verticalOrder(root);
    for(auto it: res){
        for(auto it2: it){
            cout<<it2<<" ";
        }
        cout<<endl;
    }
}