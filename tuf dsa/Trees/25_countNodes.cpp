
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

int findLeftHeight(Node* node){
    int count  = 0;
    while(node!=NULL){
        node = node->left;
        count++;
    }
    return count;
}
int findRightHeight(Node* node){
    int count  = 0;
    while(node!=NULL){
        node = node->right;
        count++;
    }
    return count;
}

int countNodes(Node* root){
    if(root==NULL){
        return 0;
    }

    int lh = findLeftHeight(root);
    int rh = findRightHeight(root);

    if(lh==rh){
        return (1<<lh)-1;           // return pow(2,lh)-1;
    }
    else{
        return 1 + countNodes(root->left) + countNodes(root->right);
    }
}

int main(){
    Node* root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(3);

    root->left->left = new Node(4);
    root->left->left->left = new Node(8);
    root->left->left->right = new Node(9);
    root->left->right = new Node(5);
    root->left->right->left = new Node(10);
    root->left->right->right = new Node(11);

    root->right->left = new Node(6);
    root->right->right = new Node(7);

    cout<<"Total Nodes in complete BT: "<<countNodes(root)<<endl;
}