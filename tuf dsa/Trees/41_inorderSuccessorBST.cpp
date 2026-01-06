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

Node* findInorderSuccessor(Node* root, int key){    //ceil (not equal)
    Node* successor = NULL;
    while(root){
        if(root->data>key){ //probable ans, decrease it
            successor = root;
            root = root->left;
        }
        else{
            root = root->right;
        }
    }
    return successor;
}
Node* findInorderPredecessor(Node* root, int key){  //floor (not equal)
    Node* predecessor = NULL;
    while(root){
        if(root->data<key){ //probable ans, increase it
            predecessor = root;
            root = root->right;
        }
        else{
            root = root->left;
        }
    }
    return predecessor;
}

int main(){
    Node* root = new Node(5);
    root->left = new Node(3);
    root->left->left = new Node(2);
    root->left->right = new Node(4);
    root->left->left->left = new Node(1);
    root->right = new Node(7);
    root->right->left = new Node(6);
    root->right->right = new Node(9);
    root->right->right->left = new Node(8);
    root->right->right->right = new Node(10);

    Node* successor = findInorderSuccessor(root, 8);
    cout<<"Inorder Successor: "<<successor->data<<endl;
    Node* predecessor = findInorderPredecessor(root, 8);
    cout<<"Inorder Predecessor: "<<predecessor->data;
}