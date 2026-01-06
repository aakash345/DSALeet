//Find pairs with given sum in sorted Doubly Linked List
#include<iostream>
#include<vector>
#include<stack>

using namespace std;

class Node {
  public:
    int data;
    Node* next;
    Node* prev;
    Node(int val) {
        data = val;
        next = NULL;
        prev = NULL;
    }
};

Node* convertArr2DLL(vector<int> arr){
    Node* head = new Node(arr[0]);
    Node* prev = head;
    for(int i=1; i<arr.size(); i++){
        Node* temp = new Node(arr[i]);
        temp->prev = prev;
        prev->next = temp;
        prev = temp;
    }
    return head;
}

void printDLL(Node* head){
    Node* temp = head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;
}

Node* findTail(Node* head){
    Node* temp = head;
    while(temp->next!=NULL){
        temp = temp->next;
    }
    return temp;
}

vector<pair<int,int>> findPairsWithSumK(Node* head, int sum){
    vector<pair<int,int>>res;
    if(head==NULL){
        return res;
    }
    Node* left = head;
    Node* right = findTail(head);
    while(left->data<right->data){
        int val = left->data + right->data;
        if(val==sum){
            res.push_back({left->data, right->data});
            left = left->next;
            right = right->prev;
        }
        else if(val<sum){
            left = left->next;
        }
        else{
            right = right->prev;
        }
    }
    return res;
}

int main(){
    vector<int> arr = {1,2,3,4,9};
    Node* head = convertArr2DLL(arr);
    int sum = 5;
    printDLL(head);
    vector<pair<int,int>>res;
    res = findPairsWithSumK(head,sum);
    for(auto it: res){
        cout<<it.first<<", "<<it.second<<endl;
    }
}