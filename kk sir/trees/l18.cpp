//Are 2 BT identical
//Use Any order Traversal and compare values or
//Use recrusive

#include<iostream>
#include<vector>
// #include<math.h>
#include<cmath>
#include<algorithm>
#include<climits>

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

bool isEqual(Node* root1, Node* root2){
    if(root1==NULL || root2==NULL){
        return root1==root2;
    }

    return (root1->data==root2->data && isEqual(root1->left, root2->left) && isEqual(root1->right, root2->right));
}

int main(){
    struct Node* root1  = new Node(1);
    root1->left = new Node(2);
    root1->right = new Node(3);
    root1->right->left = new Node(4);
    root1->right->right = new Node(5);

    struct Node* root2  = new Node(1);
    root2->left = new Node(2);
    root2->right = new Node(3);
    root2->right->left = new Node(4);
    root2->right->right = new Node(5);

    bool areEqual = isEqual(root1, root2);
    cout<<areEqual;
}
