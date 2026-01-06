//Maximum width of binary tree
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

int maxWidth(Node* root){
    if(root==NULL){
        return 0;
    }
    int maxi = 0;
    queue<pair<Node*,int>> que; //node, idx
    que.push({root,0});
    while(!que.empty()){
        int size = que.size();
        int mmini = que.front().second;
        int first=0, last=0;
        for(int i=0; i<size; i++){
            auto it = que.front();
            que.pop();

            int currIdx = it.second - mmini;    //normalized index
            Node* node = it.first;

            if(i==0){
                first = currIdx;
            }
            if(i==size-1){
                last = currIdx;
            }

            if(node->left){
                que.push({node->left, currIdx*2+1});
            }
            if(node->right){
                que.push({node->right, currIdx*2+2});
            }
        }
        maxi = max(maxi, last-first+1);
    }
    return maxi;
}

int main(){
    Node* root = new Node(1);

    root->left = new Node(3);
    root->left->left = new Node(5);
    root->left->left->left = new Node(7);

    root->right = new Node(2);
    root->right->right = new Node(4);
    root->right->right->right = new Node(6);
    cout<<"Maximum Width: "<<maxWidth(root)<<endl;
}