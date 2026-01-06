#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>
#include<stack>
#include<climits>
#include<map>
#include<unordered_map>
#include<set>
#include<string>
#include<sstream>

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

bool isValidBST(Node* node, int lowerLimit, int upperLimit){
    if(node==NULL){
        return true;
    }
    if(node->data>=upperLimit || node->data<=lowerLimit){   //if outside limits
        return false;
    }
    return isValidBST(node->left, lowerLimit, node->data) && isValidBST(node->right, node->data, upperLimit);
}

bool checkBST(Node* root){
    if(root==NULL){
        return true;
    }
    return isValidBST(root, INT_MIN, INT_MAX);
}

int main(){
    Node* root = new Node(13);
    root->left = new Node(10);
    root->left->left = new Node(7);
    root->left->right = new Node(12);
    root->left->left->right = new Node(9);
    root->left->left->right->left = new Node(8);

    root->right = new Node(15);
    root->right->left = new Node(14);
    root->right->right = new Node(17);
    root->right->right->left = new Node(16);

    cout<<"Is the tree BST: "<<checkBST(root)<<endl;
}