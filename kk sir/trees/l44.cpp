//DELETE NODE in BST: First search then delete

#include<iostream>
#include<vector>
#include<cmath>
#include<algorithm>
#include<climits>
#include<queue>
#include<stack>
#include<unordered_map>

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

Node* findLastRight(Node* root){
    if(root->right==NULL){
        return root;
    }
    return findLastRight(root->right);
}

Node* helper(Node* root){
    //Edge cases
    if(root->left==NULL){
        return root->right;
    }
    else if(root->right==NULL){
        return root->left;
    }
    //

    Node* rightChild = root->right;
    Node* lastRight = findLastRight(root->left);
    lastRight->right = rightChild;
    return root->left;
}

Node* deleteBST(Node* root, int key){
    if(root==NULL){
        return NULL;
    }

    if(root->data==key){
        return helper(root);
    }

    Node* dummy = root;
    while(root!=NULL){
        if(root->data>key){
            if(root->left!=NULL && root->left->data==key){ //element found
                root->left = helper(root->left);
                break;
            } else{
                root = root->left; //Searching element
            }
        } else{
            if(root->right!=NULL && root->right->data==key){ //element found
                root->right = helper(root->right);
                break;
            } else{
                root = root->right; //Searching element
            }
        }
    }
    return dummy;
}

int main(){
    struct Node* root  = new Node(8);
    root->left = new Node(5);
    root->left->left = new Node(2);
    root->left->left->left = new Node(1);
    root->left->left->right = new Node(3);
    root->left->left->right->right = new Node(4);
    root->left->right = new Node(7);
    root->left->right->left = new Node(6);
    root->left->right->right = new Node(8);

    root->right = new Node(12);
    root->right->left = new Node(10);
    root->right->right = new Node(13);

    cout<<root->left->data<<endl;;
    root = deleteBST(root, 5);
    cout<<root->left->data;

}