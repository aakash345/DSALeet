//Minimum time taken to burn a BT from a node
//Amount of Time for Binary Tree to Be Infected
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

Node* mapParents(Node* root, int startNode, unordered_map<Node*, Node*>& parentMap){
    queue<Node*> que;
    que.push(root);
    Node* targetNode;
    while(!que.empty()){
        Node* currNode = que.front();
        que.pop();

        if(currNode->data==startNode){
            targetNode = currNode;
        }

        if(currNode->left){
            parentMap[currNode->left] = currNode;
            que.push(currNode->left);
        }
        if(currNode->right){
            parentMap[currNode->right] = currNode;
            que.push(currNode->right);
        }
    }
    return targetNode;
}

int timeToBurnTree(Node* root, int startNode){
    unordered_map<Node*, Node*> parentMap;
    //map parents as well as return the startNode
    Node* target = mapParents(root, startNode, parentMap);

    //BFS
    unordered_map<Node*, bool> visited(false);
    queue<Node*> que;
    que.push(target);
    visited[target] = true;

    int timeLevel = -1; //intitally startNode will be burnt, at t=0
    while(!que.empty()){
        int size = que.size();
        timeLevel++;
        //Burn all nodes at a level
        for(int i=0; i<size; i++){
            Node* node = que.front();
            que.pop();
            //visit the non-visited adjacent nodes: left, right, up
            if(node->left && !visited[node->left]){
                que.push(node->left);
                visited[node->left] = true;
            }
            if(node->right && !visited[node->right]){
                que.push(node->right);
                visited[node->right] = true;
            }
            if(parentMap[node] && !visited[parentMap[node]]){
                que.push(parentMap[node]);
                visited[parentMap[node]] = true;
            }
        }
    }
    return timeLevel;
}

int main(){
    Node* root = new Node(1);

    root->left = new Node(2);
    root->left->right = new Node(4);
    root->left->right->right = new Node(7);
    root->right = new Node(3);
    root->right->left = new Node(5);
    root->right->right = new Node(6);

    cout<<"Minimum Time to burn whole BT: "<<timeToBurnTree(root, 2);
}