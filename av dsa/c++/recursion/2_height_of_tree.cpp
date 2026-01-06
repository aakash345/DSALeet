#include<iostream>
#include<algorithm>
using namespace std;

class node{
    public:
        int data;
        node *left;
        node *right;
};
node *newNode(int data){
    node *Node = new node();
    Node->data = data;
    Node->left = NULL;
    Node->right = NULL;
    return Node;
} 
int maxHeight(node *root){
    if(root==NULL){
        return 0;
    }
    int lh = maxHeight(root->left);
    int rh = maxHeight(root->right);
    return 1+max(lh,rh);
}
int main(){
    node *root = newNode(1);
    root->left = newNode(2);
    root->right = newNode(3);
    root->left->left = newNode(4);
    root->left->right = newNode(5);
    cout<<maxHeight(root);
}
