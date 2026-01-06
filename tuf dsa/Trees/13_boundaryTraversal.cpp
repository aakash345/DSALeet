//Boundary Traversal in anticlockwise direction
#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>
#include<stack>
#include<climits>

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

bool isLeaf(Node* node){
    if(node->left==NULL && node->right==NULL){
        return true;
    }
    return false;
}

void addLeftBoundary(Node* root, vector<int>& res){
    Node* curr = root->left;
    while(curr){
        if(!isLeaf(curr)){
            res.push_back(curr->data);
        }
        if(curr->left){      //move as left as possible
            curr = curr->left;
        }
        else{               //if left is not possible, move right for that node
            curr = curr->right;
        }
    }
}
void addRightBoundary(Node* root, vector<int>& res){
    Node* curr = root->right;
    vector<int> temp;
    while(curr){
        if(!isLeaf(curr)){
            temp.push_back(curr->data);
        }
        if(curr->right){    //move as right as possible
            curr = curr->right;
        }
        else{               //if right is not possible, move left for that node
            curr = curr->left;
        }
    }
    //we need rightBoundary in reverse
    for(int i=temp.size()-1; i>=0; i--){
        res.push_back(temp[i]);
    }
}

void addLeafNodes(Node* root, vector<int>& res){
    if(isLeaf(root)){
        res.push_back(root->data);
        return;
    }
    if(root->left){
        addLeafNodes(root->left, res);
    }
    if(root->right){
        addLeafNodes(root->right, res);
    }
}

vector<int> boundaryTraversal(Node* root){
    vector<int> res;
    if(root==NULL){
        return res;
    }
    if(!isLeaf(root)){
        res.push_back(root->data);
    }
    addLeftBoundary(root, res);
    addLeafNodes(root, res);
    addRightBoundary(root, res);
    return res;
}

int main(){
    Node* root = new Node(1);
    root->left = new Node(2);
    root->left->left = new Node(3);
    root->left->left->right = new Node(4);
    root->left->left->right->left = new Node(5);
    root->left->left->right->right = new Node(6);
    root->right = new Node(7);
    root->right->right = new Node(8);
    root->right->right->left = new Node(9);
    root->right->right->left->left = new Node(10);
    root->right->right->left->right = new Node(11);

    cout<<"Boundary Traversal in anticlock direction: "<<endl;
    vector<int> res = boundaryTraversal(root);
    for(auto it: res){
        cout<<it<<" ";
    }
}