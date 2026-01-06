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

struct NodeValue{
    int minNode;
    int maxNode;
    int maxSize;
    NodeValue(int smallestRight, int largestLeft, int size){
        minNode = smallestRight;
        maxNode = largestLeft;
        maxSize = size;
    }
};

NodeValue largestBSTHelper(Node* root){
    if(root==NULL){
        return NodeValue(INT_MAX, INT_MIN, 0);  //largest on left will be INT_MIN, smallest on right will be INT_MAX
    }
    //postorder (left, right, root)
    auto left = largestBSTHelper(root->left);
    auto right = largestBSTHelper(root->right);
    //root
    if(root->data>left.maxNode && root->data<right.minNode){
        return NodeValue(min(root->data, left.minNode), max(root->data, right.maxNode), left.maxSize+right.maxSize+1);
    }
    //not valid BST
    return NodeValue(INT_MIN, INT_MAX, max(left.maxSize, right.maxSize));

}

int largestBST(Node* root){
    return largestBSTHelper(root).maxSize;
}

int main(){
    Node* root = new Node(20);
    root->left = new Node(15);
    root->left->left = new Node(14);
    root->left->left->right = new Node(17);

    root->left->right = new Node(18);
    root->left->right->left = new Node(16);
    root->left->right->right = new Node(19);

    root->right = new Node(40);
    root->right->left = new Node(30);
    root->right->right = new Node(60);
    root->right->right->left = new Node(50);

    cout<<"Largest BST Subtree: "<<largestBST(root)<<endl;
}