#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>
#include<stack>
#include<climits>
#include<map>
#include<unordered_map>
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

void preOrder(Node* node){
    if(node==NULL){
        return;
    }
    cout<<node->data<<" ";  //root
    preOrder(node->left);   //left subtree
    preOrder(node->right);  //right subtree
}

Node* buildTreeHelper(vector<int> postorder, int postStart, int postEnd, vector<int> inorder, int inStart, int inEnd, unordered_map<int,int> hashmap){
    if(postStart>postEnd || inStart>inEnd){
        return NULL;
    }

    Node* root = new Node(postorder[postEnd]);

    int inRoot = hashmap[postorder[postEnd]];
    int numsLeft = inRoot - inStart;    //how many elements are on the left

    root->left = buildTreeHelper(postorder, postStart, postStart+numsLeft-1, inorder, inStart, inRoot-1, hashmap);
    root->right = buildTreeHelper(postorder, postStart+numsLeft, postEnd-1, inorder, inRoot+1, inEnd, hashmap);
    return root;
}

Node* buildTree(vector<int> postorder, vector<int> inorder){
    int postStart = 0;
    int postEnd = postorder.size()-1;
    int inStart = 0;
    int inEnd = inorder.size()-1;

    unordered_map<int,int> hashmap;
    for(int i=0; i<inorder.size(); i++){
        hashmap[inorder[i]] = i;
    }

    Node* root = buildTreeHelper(postorder, postStart, postEnd, inorder, inStart, inEnd, hashmap);
    return root;
}

int main(){
    vector<int> postorder = {40,50,20,60,30,10};
    vector<int> inorder = {40,20,50,10,60,30};

    Node* root = buildTree(postorder, inorder);
    preOrder(root);
}