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

void displayInOrder(Node* node){
    if(node==NULL){
        return;
    }
    displayInOrder(node->left);
    cout<<node->data<<" ";
    displayInOrder(node->right);
}

class Solution{
    Node* first = NULL;
    Node* middle = NULL;
    Node* last = NULL;
    Node* prev = NULL;
    public:
    void inorder(Node* root){
        if(root==NULL){
            return;
        }
        inorder(root->left);

        if(prev!=NULL && prev->data>root->data){    //if not first element of inorder or if any violation
            if(first==NULL){    //first violation
                first = prev;
                middle = root;
            }
            else{   //2nd violation (will happen only if swapped nodes are not adjacent)
                last = root;
            }
        }

        //before moving to right update prev
        prev = root;
        inorder(root->right);
    }

    Node* recoverBST(Node* root){
        inorder(root);
        if(first && last){
            swap(first->data, last->data);
        }
        else if(first && middle){
            swap(first->data, middle->data);
        }
        return root;
    }
};


int main(){
    Node* root = new Node(3);
    root->left = new Node(1);
    root->right = new Node(4);
    root->right->left = new Node(2);
    displayInOrder(root);
    Solution s1;
    root = s1.recoverBST(root);
    cout<<endl;
    displayInOrder(root);

}