//Zig Zag Traversal

#include<iostream>
#include<vector>
// #include<math.h>
#include<cmath>
#include<algorithm>
#include<climits>
#include<queue>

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

void zigZag(Node* root){
    vector<vector<int>> result;
    if(root==NULL){
        return;
    }
    queue<Node*> que;
    que.push(root);

    bool leftToRight = true;
    while(!que.empty()){
        int size = que.size();
        vector<int> row(size);

        for(int i=0; i<size; i++){
            Node* currnode = que.front();
            que.pop();

            int index = (leftToRight) ? i : (size-i-1); //MAIN GAME
            row[index] = currnode->data;

            if(currnode->left!=NULL){
                que.push(currnode->left);
            }
            if(currnode->right!=NULL){
                que.push(currnode->right);
            }
        }
        result.push_back(row);
        leftToRight = !leftToRight;
    }

    for(int i=0; i<result.size(); i++){
        for(auto it:result[i]){
            cout<<it<<" ";
        }
    }
}

int main(){
    struct Node* root1  = new Node(1);
    root1->left = new Node(2);
    root1->right = new Node(3);
    root1->left->left = new Node(4);
    root1->left->right = new Node(5);


    root1->right->left = new Node(6);


    zigZag(root1);
}