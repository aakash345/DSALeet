//Maximum Path Sum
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

int maxSum(Node* root, int& maxi){
    if(root==NULL){
        return 0;
    }
    int leftSum = maxSum(root->left, maxi);
    leftSum = max(leftSum, 0);              //if -ve from leftPath, don't consider it
    int rightSum = maxSum(root->right, maxi);
    rightSum = max(rightSum, 0);            //if -ve from rightPath, don't consider it
    maxi = max(maxi, root->data + leftSum + rightSum);    //it will just keep track of max sum via every node
    return root->data + max(leftSum,rightSum);      //backtrack only maxPath via left or right through currentNode
}

int maxPathSum(Node* root){
    int maxi = 0;
    maxSum(root, maxi);
    return maxi;
}

int main(){
    Node* root = new Node(-10);
    root->left = new Node(9);
    root->right = new Node(20);
    root->right->left = new Node(15);
    root->right->right = new Node(7);
    cout<<"Max Path Sum in BT: "<<maxPathSum(root)<<endl;
}