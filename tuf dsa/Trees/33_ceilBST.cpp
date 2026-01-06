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

int ceilBST(Node* root, int key){
    int ceil = -1;
    while(root){
        if(root->data==key){
            return root->data;
        }
        if(root->data<key){ //root should be greater, move right
            root = root->right;
        }
        else{   //root is greater, but we want the smallest greater, store it and move left
            ceil = root->data;
            root = root->left;
        }
    }
    return ceil;
}

int main(){
    Node* root = new Node(8);
    root->left = new Node(3);
    root->left->left = new Node(1);
    root->left->right = new Node(6);
    root->right = new Node(10);
    root->right->right = new Node(14);
    root->right->right->left = new Node(13);

    cout<<ceilBST(root,12)<<endl;
}