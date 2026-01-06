//Insert into a BST: always insert in the leaf node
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

Node* insertBST(Node* root, int val){
    if(root==NULL){
        return new Node(val);
    }

    Node* currnode = root;
    while(true){
        if(currnode->data<=val){  //Need to insert on right side
            if(currnode->right!=NULL){
                currnode = currnode->right;
            } else{
                currnode->right = new Node(val);
                break;
            }
        } else{
            if(currnode->left!=NULL){
                currnode = currnode->left;
            } else{
                currnode->left = new Node(val);
                break;
            }
        }
    }
    return root;
}

int main(){
    struct Node* root1  = new Node(6);
    root1->left = new Node(3);
    root1->left->left = new Node(2);
    root1->left->right = new Node(4);

    root1->right = new Node(8);
    root1->right->left = new Node(7);

    root1 = insertBST(root1, 5);
    cout<<root1->left->right->right->data;

}