//Identical BT
#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>
#include<stack>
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

bool checkIdentical(Node* p, Node* q){
    if(p==NULL || q==NULL){ //if any 1 is null--> 1) if both null return true, if only 1 is null and 2 has value, return false
        return p==q;
    }
    //check current, leftSubtree, rightSubtree
    return (p->data==q->data
            && checkIdentical(p->left,q->left)
            && checkIdentical(p->right, q->right));
}

int main(){
    Node* root1 = new Node(1);
    root1->left = new Node(9);
    root1->right = new Node(20);
    root1->right->left = new Node(15);
    root1->right->right = new Node(7);

    Node* root2 = new Node(1);
    root2->left = new Node(9);
    root2->right = new Node(20);
    // root2->right->left = new Node(15);
    // root2->right->right = new Node(7);
    cout<<"Are Both Trees Identical: "<<checkIdentical(root1, root2)<<endl;
}