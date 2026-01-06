#include<iostream>
#include<vector>
#include<unordered_map>
#include<cmath>

using namespace std;

struct Node{
    int data;
    struct Node* left;
    struct Node* right;

    Node(int val){
        data = val;
        left=nullptr;
        right=nullptr;
    }
};


int main(){
    struct Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);

    root->left->right = new Node(5);

    while (root->left != nullptr) {
        cout<<root->left->data<<" "<<root->right->data<<endl;
        root = root->left;
    }
}