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
void inOrder(Node* node){
    if(node==NULL){
        return;
    }
    inOrder(node->left);
    cout<<node->data<<" ";
    inOrder(node->right);
}

string serialize(Node* root){
    if(root==NULL){
        return "";
    }
    string str;
    queue<Node*> que;
    que.push(root);
    while(!que.empty()){
        Node* node = que.front();
        que.pop();

        if(node==NULL){
            str.append("#,");
        }
        else{
            str.append(to_string(node->data) + ',');
        }

        if(node!=NULL){
            que.push(node->left);
            que.push(node->right);
        }
    }
    return str;
}

Node* deserialize(string data){
    if(data.size()==0){
        return NULL;
    }
    stringstream s(data);
    string str; //to get each value in stringstream
    getline(s, str, ',');

    Node* root = new Node(stoi(str));   //stoi converts string to integer
    queue<Node*> que;
    que.push(root);
    while(!que.empty()){
        Node* node = que.front();
        que.pop();

        //for left child
        getline(s, str, ',');
        if(str=="#"){
            node->left = NULL;
        }
        else{
            Node* leftNode = new Node(stoi(str));
            node->left = leftNode;
            que.push(leftNode);
        }
        //for right child
        getline(s, str, ',');
        if(str=="#"){
            node->right = NULL;
        }
        else{
            Node* rightNode = new Node(stoi(str));
            node->right = rightNode;
            que.push(rightNode);
        }
    }
    return root;
}

Node* serializeDeserialize(Node* root){
    string s = serialize(root);
    cout<<"Serialize String: "<<s<<endl;

    return deserialize(s);
}

int main(){
    Node* root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(3);
    root->right->left = new Node(4);
    root->right->right = new Node(5);

    root = serializeDeserialize(root);
    inOrder(root);

}