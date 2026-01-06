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

void inOrder(Node* node){
    if(node==NULL){
        return;
    }
    inOrder(node->left);
    cout<<node->data<<" ";
    inOrder(node->right);
}

Node* appr1(Node* root){
    stack<Node*> st;
    st.push(root);
    while(!st.empty()){
        Node* node = st.top();
        st.pop();

        if(node->right){
            st.push(node->right);
        }
        if(node->left){
            st.push(node->left);
        }
        if(!st.empty()){    //left will be at top, so we will move left in between root and right
            node->right = st.top();
        }
        node->left = NULL;  //IMP
    }
    return root;
}
//Optimized
Node* flattenBTtoLL(Node* root){
    Node* curr = root;
    while(curr!=NULL){
        if(curr->left!=NULL){
            Node* prev = curr->left;
            while(prev->right){
                prev = prev->right;
            }

            prev->right = curr->right;  //new link
            curr->right = curr->left;   //update right link for curr
            curr->left = NULL;
        }
        curr = curr->right;
    }
    return root;
}

int main(){
    Node* root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(5);
    root->left->left = new Node(3);
    root->left->right = new Node(4);
    root->right->right = new Node(6);
    root->right->right->left = new Node(7);

    root = flattenBTtoLL(root);
    inOrder(root);

}

