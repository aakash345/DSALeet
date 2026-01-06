//Iterative Pre, In, Post Order
#include<iostream>
#include<vector>
#include<unordered_map>
#include<cmath>
#include<queue>
#include<stack>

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

void iterativePreOrder(Node* node){
    stack<Node*> st;
    st.push(node);
    while(!st.empty()){
        int size = st.size();
        for(int i=0; i<size; i++){
            Node* currnode = st.top();
            st.pop();
            if(currnode->right!=nullptr){   //first pushing right, so that left remains at top to be processed first
                st.push(currnode->right);
            }
            if(currnode->left!=nullptr){
                st.push(currnode->left);
            }
            cout<<currnode->data<<" ";
        }
    }
}

void iterativeInOrder(Node* node){
    stack<Node*> st;
    while(true){
        if(node!=nullptr){
            st.push(node);
            node = node->left;
        }
        else{
            if(st.empty()){
                break;
            }
            node = st.top();
            st.pop();
            cout<<node->data<<" ";
            node = node->right;
        }
    }
    return;
}

//Using 2 Stack
void iterativePostOrder(Node* node){
    stack<Node*> st1, st2;
    st1.push(node);
    while(!st1.empty()){
        node = st1.top();
        st1.pop();
        st2.push(node);
        if(node->left!=nullptr){
            st1.push(node->left);
        }
        if(node->right!=nullptr){
            st1.push(node->right);
        }
    }

    while(!st2.empty()){
        cout<<st2.top()->data<<" ";
        st2.pop();
    }
    return;
}

//Using 1 Stack
void iterativePostOrder1Stack(Node* node){
    stack<Node*> st;
    Node* currnode = node;
    Node* temp;
    while(currnode!=nullptr || !st.empty()){
        if(currnode!=nullptr){ //put currnode on hold and move to left subtree
            st.push(currnode);
            currnode = currnode->left;
        } else{                     //left subtree is exhausted, stack top will have parent of left node
            temp = st.top()->right; //we move on right

            if(temp==nullptr){ //right subtree is exhasuted
                temp = st.top();
                st.pop();
                cout<<temp->data<<" ";
                while (!st.empty() && st.top()->right==temp){
                    temp = st.top();
                    st.pop();
                    cout<<temp->data<<" ";
                }
            } else{     //right tree will be root node for its subtree
                currnode = temp;
            }
        }
    }
}

int main(){
    struct Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);

    root->left->left = new Node(4);
    root->left->right = new Node(5);

    root->right->left = new Node(6);
    root->right->right = new Node(7);

    iterativePreOrder(root);
    cout<<endl;
    iterativeInOrder(root);
    cout<<endl;
    iterativePostOrder(root);
    cout<<endl;
    iterativePostOrder1Stack(root);
}