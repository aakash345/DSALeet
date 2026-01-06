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

bool isSymmetricHelp(Node* left, Node* right){
    if(left==NULL || right==NULL){
        return left==right;
    }
    if(left->data!=right->data){
        return false;
    }

    return (isSymmetricHelp(left->left, right->right) &&
            isSymmetricHelp(left->right, right->left));
}

bool checkSymmetric(Node* root){
    if(root==NULL){
        return true;
    }
    return isSymmetricHelp(root->left, root->right);
}

int main(){
    Node* root = new Node(1);

    root->left = new Node(2);
    root->left->left = new Node(3);
    root->left->right = new Node(4);

    root->right = new Node(2);
    root->right->left = new Node(4);
    root->right->right = new Node(3);
    cout<<"Is Binary Tree Symmetric: "<<checkSymmetric(root)<<endl;
}