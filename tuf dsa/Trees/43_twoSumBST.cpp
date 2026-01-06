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
    bool reverse = true;
    public:
        void pushAll(Node* node){   //push all extreme left or extreme right elements
            while(node){
                st.push(node);
                if(reverse==true){    //for before()
                    node = node->right;
                }
                else{           //for next()
                    node = node->left;
                }
            }
        }

        BSTIterator(Node* root, bool flag){
            reverse = flag;
            pushAll(root);
        }

        int next(){
            Node* node = st.top();
            st.pop();
            if(reverse==true){
                pushAll(node->left);   //before: push extreme right of left child
            }
            else{
                pushAll(node->right);   //next: push extreme left of right child
            }
            return node->data;
        }

        bool hasNext(){
            if(!st.empty()){
                return true;
            }
            return false;
        }
};

bool twoSumExist(Node* root, int target){
    if(root==NULL){
        return false;
    }
    BSTIterator nextItr(root, false);
    BSTIterator beforeItr(root, true);

    int start = nextItr.next();
    int end = beforeItr.next();

    while(start<end){
        if(start+end==target){
            return true;
        }
        else if(start+end<target){
            start = nextItr.next();
        }
        else{
            end = beforeItr.next();
        }
    }
    return false;
}

int main(){
    Node* root = new Node(5);
    root->left = new Node(3);
    root->left->left = new Node(2);
    root->left->right = new Node(4);
    root->right = new Node(6);
    root->right->right = new Node(7);

    cout<<"Two Sum Exist: "<<twoSumExist(root, 9)<<endl;
    cout<<"Two Sum Exist: "<<twoSumExist(root, 1)<<endl;
}