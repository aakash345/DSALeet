//Ceil in a BST: smallest value greater than key
// smallest val>=key, given key find val

//Floor: largest value smaller than key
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

void ceilBST(Node* root, int key){
    int ceil = -1;
    while(root!=NULL){
        if(root->data==key){
            ceil = root->data;
            break;
        }

        if(root->data<key){
            root = root->right;
        }
        else{
            ceil = root->data;
            root = root->left;
        }
    }
    cout<<ceil;
}

int main(){
    struct Node* root1  = new Node(10);
    root1->left = new Node(5);
    root1->left->left = new Node(3);
    root1->left->left->left = new Node(2);
    root1->left->left->right = new Node(4);
    root1->left->right = new Node(6);
    root1->left->right->right = new Node(9);

    root1->right = new Node(13);
    root1->right->left = new Node(11);
    root1->right->right = new Node(14);

    ceilBST(root1, 8);
}
