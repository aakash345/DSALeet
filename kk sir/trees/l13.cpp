//PreOrder, Inorder, Postorder in one go
//TC: O(3N)
// SC: O(4N)

#include<iostream>
#include<vector>
#include<stack>
#include<queue>
#include<cmath>
#include<unordered_map>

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

void print(Node* root){
    stack<pair<Node*, int>> st;
    vector<int> preOrd, inOrd, postOrd;
    st.push({root,1});
    while(!st.empty()){
        auto it = st.top();
        st.pop();

        //increment 1 to 2, push to left
        if(it.second==1){
            preOrd.push_back(it.first->data);
            it.second++;
            st.push(it);
            if(it.first->left!=NULL){
                st.push({it.first->left, 1});
            }

        }
        //increment 2 to 3, push to right
        else if(it.second==2){
            inOrd.push_back(it.first->data);
            it.second++;
            st.push(it);
            if(it.first->right!=NULL){
                st.push({it.first->right, 1});
            }
        } else if(it.second==3){
            postOrd.push_back(it.first->data);
        }
    }

    for(auto it: preOrd){
        cout<<it<<" ";
    }
    cout<<endl;
    for(auto it: inOrd){
        cout<<it<<" ";
    }
    cout<<endl;
    for(auto it: postOrd){
        cout<<it<<" ";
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

    print(root);
}