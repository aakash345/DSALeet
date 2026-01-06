//Construct BT from PostOrder and Inorder

#include<iostream>
#include<vector>
#include<cmath>
#include<algorithm>
#include<climits>
#include<queue>
#include<stack>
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

Node* buildPostInTree(vector<int>& inOrder, int is, int ie, vector<int>& postOrder, int ps, int pe, unordered_map<int,int> hp){
    if(ps>pe || is>ie){
        return NULL;
    }

    Node* root = new Node(postOrder[pe]);

    int inRoot = hp[postOrder[pe]];
    int numsLeft = inRoot - is;

    root->left = buildPostInTree(inOrder, is, inRoot-1, postOrder, ps, ps+numsLeft-1, hp);
    root->right = buildPostInTree(inOrder, inRoot+1, ie, postOrder, ps+numsLeft, pe-1, hp);

    return root;

}

Node* buildTree(vector<int>& inOrder, vector<int>& postOrder){
    if(inOrder.size()!=postOrder.size()){
        return NULL;
    }
    int size = inOrder.size();
    unordered_map<int, int> hp;
    for(int i=0; i<inOrder.size(); i++){
        hp[inOrder[i]] = i ;
    }

    return buildPostInTree(inOrder, 0, size-1, postOrder, 0, size-1, hp);
}

int main(){
    vector<int> inOrder = {40,20,50,10,60,30};
    vector<int> postOrder = {40,50,20,60,30,10};

    Node* root = buildTree(inOrder, postOrder);
    cout<<root->data;

}