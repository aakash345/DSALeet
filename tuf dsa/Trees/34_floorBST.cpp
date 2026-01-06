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

int floorBST(Node* root, int key){
    int floor = -1;
    while(root){
        if(root->data==key){
            return root->data;
        }
        if(root->data<key){ //store and move right
            floor = root->data;
            root = root->right;
        }
        else{   //move left to get valid ans
            root = root->left;
        }
    }
    return floor;
}

int main(){
    Node* root = new Node(8);
    root->left = new Node(3);
    root->left->left = new Node(1);
    root->left->right = new Node(6);
    root->right = new Node(10);
    root->right->right = new Node(14);
    root->right->right->left = new Node(13);

    cout<<floorBST(root,11)<<endl;
}