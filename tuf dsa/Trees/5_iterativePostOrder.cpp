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

//Using 2 stacks
vector<int> iterativePostOrder(Node* root){ //left right root
    vector<int> res;
    stack<Node*> st1;
    stack<Node*> st2;
    st1.push(root);
    //store data in stack 2 as (root, right, left)
    while(!st1.empty()){
        Node* node = st1.top();
        st1.pop();
        st2.push(node); //root
        if(node->left!=NULL){
            st1.push(node->left);
        }
        if(node->right!=NULL){
            st1.push(node->right);  //right will be at top of st1, so it will get before left in st2
        }
    }
    //
    while(!st2.empty()){
        res.push_back(st2.top()->data);
        st2.pop();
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

    cout<<"Iterative PostOrder Traversal: "<<endl;
    vector<int> res = iterativePostOrder(root);
    for(auto it: res){
        cout<<it<<" ";
    }
}