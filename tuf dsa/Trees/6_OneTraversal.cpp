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

void oneTraversal(Node* root){
    vector<int> preOrder;
    vector<int> inOrder;
    vector<int> postOrder;
    stack<pair<Node*,int>> st;
    st.push({root,1});
    while(!st.empty()){
        auto it = st.top();
        st.pop();
        if(it.second==1){
            preOrder.push_back(it.first->data);
            it.second++;
            st.push(it);    //push again with num=2 for in and post order
            if(it.first->left!=NULL){   //preorder, root done, check left
                st.push({it.first->left,1});
            }
        }
        else if(it.second==2){
            inOrder.push_back(it.first->data);
            it.second++;
            st.push(it);    //push again with num=3 for post order
            if(it.first->right!=NULL){  //inorder, root done, check right
                st.push({it.first->right,1});
            }
        }
        else if(it.second==3){
            postOrder.push_back(it.first->data);
        }
    }
    cout<<"PreOrder: ";
    for(auto it: preOrder){
        cout<<it<<" ";
    }
    cout<<endl;
    cout<<"InOrder: ";
    for(auto it: inOrder){
        cout<<it<<" ";
    }
    cout<<endl;
    cout<<"PostOrder: ";
    for(auto it: postOrder){
        cout<<it<<" ";
    }
    cout<<endl;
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

    cout<<"One Traversal: "<<endl;
    oneTraversal(root);
}