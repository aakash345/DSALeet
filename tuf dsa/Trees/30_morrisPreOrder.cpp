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

vector<int> morrisPreOrder(Node* root){
    vector<int> preOrder;
    Node* currNode = root;
    while(currNode!=NULL){
        //Case 1
        if(currNode->left==NULL){
            preOrder.push_back(currNode->data);
            currNode = currNode->right;
        }
        else{
            Node* prev = currNode->left;
            //Case 2
            while(prev->right!=NULL && prev->right!=currNode){
                prev = prev->right;
            }
            if(prev->right==NULL){
                prev->right = currNode; //Temporary link created for 1st time
                preOrder.push_back(currNode->data);
                currNode = currNode->left;
            }
            else{//Case 3: temporary link already exist, remove it (left traversal is completed, print curr and move right)
                prev->right = NULL;
                currNode = currNode->right;
            }
        }
    }
    return preOrder;
}

int main(){
    Node* root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->left->right->right = new Node(6);

    vector<int> preorder = morrisPreOrder(root);
    for(auto it: preorder){
        cout<<it<<" ";
    }
}