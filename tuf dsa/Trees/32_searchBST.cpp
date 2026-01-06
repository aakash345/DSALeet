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

Node* searchBST(Node* root, int target){
    while(root!=NULL && root->data!=target){
        if(root->data>target){
            root = root->left;
        }
        else{
            root = root->right;
        }
    }
    return root;
}

int main(){
    Node* root = new Node(8);
    root->left = new Node(3);
    root->left->left = new Node(1);
    root->left->right = new Node(6);
    root->right = new Node(10);
    root->right->right = new Node(14);
    root->right->right->left = new Node(13);

    cout<<searchBST(root,21)->data<<endl;
}