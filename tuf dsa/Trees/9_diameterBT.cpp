//Maximum Diameter of BT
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

int maximumDepth(Node* root, int& maxi){
    if(root==NULL){
        return 0;
    }
    int lh = maximumDepth(root->left, maxi);
    int rh = maximumDepth(root->right, maxi);
    maxi = max(maxi, lh+rh);    //it will just keep track of max diameter via every node
    return 1 + max(lh,rh);      //no change in depth calculation
}

int diameterBT(Node* root){
    int maxi = 0;
    maximumDepth(root, maxi);
    return maxi;
}

int main(){
    Node* root = new Node(3);
    root->left = new Node(9);
    root->right = new Node(20);
    root->right->left = new Node(15);
    root->right->right = new Node(7);
    cout<<"Max Diameter of BT: "<<diameterBT(root)<<endl;
}