//Maximum path sum in BT
#include<iostream>
#include<vector>
// #include<math.h>
#include<cmath>
#include<algorithm>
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

int maxPathSum(Node* root, int& maxi){
    if(root==NULL){
        return 0;
    }

    int lmax = max(0, maxPathSum(root->left, maxi));
    int rmax = max(0, maxPathSum(root->right, maxi));

    maxi = max(maxi, lmax + rmax + root->data);
    return root->data + max(lmax, rmax);
}

int main(){
    struct Node* root  = new Node(-10);
    root->left = new Node(9);
    root->right = new Node(20);

    root->right->left = new Node(15);
    root->right->right = new Node(7);

    int maxi = INT_MIN;
    maxPathSum(root, maxi);
    cout<<maxi;
}