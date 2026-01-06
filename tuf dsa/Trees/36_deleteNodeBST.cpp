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

void inOrder(Node* node){
    if(node==NULL){
        return;
    }
    inOrder(node->left);
    cout<<node->data<<" ";
    inOrder(node->right);
}

Node* findLastRight(Node* root){
    if(root->right==NULL){
        return root;
    }
    return findLastRight(root->right);
}

Node* delNodeAndMakeConnection(Node* root){
    Node* leftNode = root->left;
    Node* rightNode = root->right;
    if(leftNode==NULL){ //if only rightSubtree exist
        return rightNode;
    }
    else if(rightNode==NULL){ //if only leftSubtree exist
        return leftNode;
    }
    //if targetNode has both left and right subtree
    Node* rightMostNode_leftSubtree = findLastRight(leftNode);
    rightMostNode_leftSubtree->right = rightNode;
    return leftNode;
}

Node* deleteNodeBST(Node* root, int key){
    if(root==NULL){
        return NULL;
    }

    //Case 1: if root is targetNode
    if(root->data==key){
        return delNodeAndMakeConnection(root);
    }
    Node* dummyNode = root;
    while(root!=NULL){
        if(root->data>key){ //targetNode is on left
            if(root->left && root->left->data==key){ //if root's left needs to be deleted, root's left pointing should be updated
                root->left = delNodeAndMakeConnection(root->left);
                break;
            }
            else{
                root = root->left;
            }
        }
        else{   //targetNode is on right
            if(root->right && root->right->data==key){ //if root's right needs to be deleted, root's right pointing should be updated
                root->right = delNodeAndMakeConnection(root->right);
                break;
            }
            else{
                root = root->right;
            }
        }
    }

    return dummyNode;
}

int main(){
    Node* root = new Node(8);

    root->left = new Node(5);

    root->left->left = new Node(2);
    root->left->left->left = new Node(1);
    root->left->left->right = new Node(3);
    root->left->left->right->right = new Node(4);

    root->left->right = new Node(7);
    root->left->right->left = new Node(6);

    root->right = new Node(12);
    root->right->left = new Node(10);
    root->right->right = new Node(13);

    int targetNode = 5;
    root = deleteNodeBST(root, targetNode);
    inOrder(root);


}