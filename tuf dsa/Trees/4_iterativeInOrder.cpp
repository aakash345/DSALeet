#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>
#include<stack>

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

vector<int> iterativeInOrder(Node* root){
    vector<int> res;
    stack<Node*> st;
    Node* node = root;
    while(true){
        if(node!=NULL){
            st.push(node);
            node = node->left;
        }
        else{
            if(st.empty()){
                break;
            }
            node = st.top();
            st.pop();
            res.push_back(node->data);
            node = node->right;
        }
    }
    return res;
}

int main(){
    Node* root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(3);

    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->left->right->left = new Node(8);

    root->right->left = new Node(6);
    root->right->right = new Node(7);

    root->right->right->left = new Node(9);
    root->right->right->right = new Node(10);

    cout<<"Iterative InOrder Traversal: "<<endl;
    vector<int> res = iterativeInOrder(root);
    for(auto it: res){
        cout<<it<<" ";
    }
}