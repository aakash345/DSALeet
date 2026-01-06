//Maximum width of a binary tree

//Width: No of nodes in a level that are between any 2 nodes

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

int widthOfBinaryTree(Node* root){
    if(root==NULL){
        return 0;
    }
    int ans = 0;
    queue<pair<Node*, int>> que;
    que.push({root, 0});
    while(!que.empty()){
        int size = que.size();
        int min = que.front().second;

        int first, last;
        for(int i=0; i<size; i++){
            Node* currnode = que.front().first;
            int cur_idx = que.front().second-min;  //subtracting by min at level to avoid overlfow
            que.pop();

            if(i==0){ first = cur_idx;}
            if(i==size-1){ last = cur_idx;}

            if(currnode->left){
                que.push({currnode->left, cur_idx*2+1});
            }
            if(currnode->right){
                que.push({currnode->right, cur_idx*2+2});
            }
        }
        ans = last-first+1;
    }
    return ans;
}

int main(){
    struct Node* root1  = new Node(1);
    root1->left = new Node(3);
    root1->left->left = new Node(8);
    root1->left->left->left = new Node(9);

    root1->right = new Node(7);
    root1->right->right = new Node(4);
    root1->right->right->left = new Node(10);

    int width = widthOfBinaryTree(root1);
    cout<<width;
}