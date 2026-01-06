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

struct BSTIterator{
    stack<Node*> st;
    public:
        void pushAll(Node* root){   //push all extreme left elements
            while(root){
                st.push(root);
                root = root->left;
            }
        }

        BSTIterator(Node* root){
            pushAll(root);    //push root & extreme left
        }

        int next(){
            Node* node = st.top();
            st.pop();
            pushAll(node->right);   //push extreme left of right child
            return node->data;
        }

        bool hasNext(){
            if(!st.empty()){
                return true;
            }
            return false;
        }
};

int main(){
    Node* root = new Node(7);
    root->left = new Node(3);
    root->left->left = new Node(2);
    root->left->right = new Node(6);
    root->left->right->left = new Node(5);
    root->left->right->left->left = new Node(4);
    root->left->left->left = new Node(1);
    root->right = new Node(10);
    root->right->left = new Node(9);
    root->right->left->left = new Node(8);

    BSTIterator* bst = new BSTIterator(root);
    cout<<bst->next()<<endl;
    cout<<bst->next()<<endl;
    cout<<bst->next()<<endl;
    cout<<"Has Next: "<<bst->hasNext()<<endl;
    cout<<bst->next()<<endl;

}