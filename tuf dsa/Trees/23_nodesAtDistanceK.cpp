#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>
#include<stack>
#include<climits>
#include<map>
#include<unordered_map>
#include<set>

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

void markParent(Node* root, unordered_map<Node*, Node*>& parentMap){
    queue<Node*> que;
    que.push(root);

    while(!que.empty()){
        Node* currNode = que.front();
        que.pop();

        if(currNode->left){
            parentMap[currNode->left] = currNode;
            que.push(currNode->left);
        }
        if(currNode->right){
            parentMap[currNode->right] = currNode;
            que.push(currNode->right);
        }
    }
}

vector<int> nodesAtK(Node* root, Node* targetNode, int k){
    unordered_map<Node*, Node*> parentMap;  //(child --> parent)
    markParent(root, parentMap);    //find parent of each node

    unordered_map<Node*, bool> visited(false);  //to visit only once
    queue<Node*> que;
    que.push(targetNode);
    visited[targetNode] = true;

    int level = 0;
    while(!que.empty()){
        int size = que.size();
        if(level==k){
            break;
        }
        //process all nodes at a level
        for(int i=0; i<size; i++){
            Node* node = que.front();
            que.pop();

            //visit adjacent nodes: left, right, up
            if(node->left && !visited[node->left]){
                visited[node->left] = true;
                que.push(node->left);
            }
            if(node->right && !visited[node->right]){
                visited[node->right] = true;
                que.push(node->right);
            }
            if(parentMap[node] && !visited[parentMap[node]]){
                visited[parentMap[node]] = true;
                que.push(parentMap[node]);
            }
        }
        level++;
    }

    vector<int> res;
    while(!que.empty()){
        Node* node = que.front();
        que.pop();
        res.push_back(node->data);
    }
    return res;
}

int main(){
    Node* root = new Node(3);

    root->left = new Node(5);
    root->left->left = new Node(6);
    root->left->right = new Node(2);
    root->left->right->left = new Node(7);
    root->left->right->right = new Node(4);
    root->right = new Node(1);
    root->right->left = new Node(0);
    root->right->right = new Node(8);

    vector<int> res = nodesAtK(root, root->left, 2);
    for(auto it: res){
        cout<<it<<" ";
    }

}