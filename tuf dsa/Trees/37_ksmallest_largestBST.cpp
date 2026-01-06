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
//Morris Traversal
int ksmallestBST(Node* root, int k){
    Node* curr = root;
    int cnt = 0;
    while(curr!=NULL){
        if(curr->left==NULL){
            cnt++;
            if(cnt==k){
                return curr->data;
            }
            curr = curr->right;
        }
        else{
            Node* prev = curr->left;
            while(prev->right && prev->right!=curr){
                prev = prev->right;
            }
            if(prev->right==NULL){
                prev->right = curr;
                curr = curr->left;
            }
            else{
                prev->right = NULL;
                cnt++;
                if(cnt==k){
                    return curr->data;
                }
                curr = curr->right;
            }
        }
    }
    return cnt;
}

//Reverse Morris Traversal
int klargestBST(Node* root, int k){
    int cnt = 0;
    Node* curr = root;
    while(curr!=NULL){
        if(curr->right==NULL){
            cnt++;
            if(cnt==k){
                return curr->data;
            }
            curr = curr->left;
        }
        else{
            Node* succ = curr->right;
            while(succ->left && succ->left!=curr){
                succ = succ->left;
            }
            if(succ->left==NULL){
                succ->left = curr;
                curr = curr->right;
            }
            else{
                succ->left = NULL;
                cnt++;
                if(cnt==k){
                    return curr->data;
                }
                curr = curr->left;
            }
        }
    }
    return cnt;
}

int main(){
    Node* root = new Node(5);
    root->left = new Node(3);
    root->left->left = new Node(1);
    root->left->right = new Node(4);
    root->left->left->right = new Node(2);
    root->right = new Node(7);
    root->right->left = new Node(6);
    root->right->right = new Node(8);
    int k = 1;
    cout<<"Kth Smallest Element: "<<ksmallestBST(root,k)<<endl;
    cout<<"Kth Largest Element: "<<klargestBST(root,k)<<endl;
}