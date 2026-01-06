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

void postOrder(Node* node){
    if(node==NULL){
        return;
    }
    postOrder(node->left);
    postOrder(node->right);
    cout<<node->data<<" ";
}

Node* buildTreeHelper(vector<int> preorder, int preStart, int preEnd, vector<int> inorder, int inStart, int inEnd, unordered_map<int,int> hashmap){
    if(preStart>preEnd || inStart>inEnd){
        return NULL;
    }

    Node* root = new Node(preorder[preStart]);

    int inRoot = hashmap[preorder[preStart]];
    int numsLeft = inRoot - inStart;    //how many elements are on the left

    root->left = buildTreeHelper(preorder, preStart+1, preStart+numsLeft, inorder, inStart, inRoot-1, hashmap);
    root->right = buildTreeHelper(preorder, preStart+numsLeft+1, preEnd, inorder, inRoot+1, inEnd, hashmap);
    return root;
}

Node* buildTree(vector<int> preorder, vector<int> inorder){
    int preStart = 0;
    int preEnd = preorder.size()-1;
    int inStart = 0;
    int inEnd = inorder.size()-1;

    unordered_map<int,int> hashmap;
    //store index of inorder elements
    for(int i=0; i<inorder.size(); i++){
        hashmap[inorder[i]] = i;
    }

    Node* root = buildTreeHelper(preorder, preStart, preEnd, inorder, inStart, inEnd, hashmap);
    return root;
}

int main(){
    vector<int> preorder = {10,20,40,50,30,60};
    vector<int> inorder = {40,20,50,10,60,30};

    Node* root = buildTree(preorder, inorder);
    postOrder(root);
}