// https://leetcode.com/problems/design-linked-list/submissions/1761996740/
#include<iostream>
#include<vector>

using namespace std;

class Node{
    public:
        int data;
        Node* prev;
        Node* next;
        Node(int val){
            data = val;
            next = nullptr;
            prev = nullptr;
        }
        Node(int val, Node* next1, Node* prev1){
            data = val;
            next = next1;
            prev = prev1;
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

Node* deleteKthNode(Node* head, int k){
    if(head==NULL){
        return NULL;
    }
    int cnt = 0;
    Node* delNode = head;
    while(delNode!=NULL){
        cnt++;
        if(cnt==k){
            break;
        }
        delNode = delNode->next;
    }
    Node* prevNode = delNode->prev;
    Node* nextNode = delNode->next;
    if(prevNode==NULL && nextNode==NULL){   //single node
        delete head;
        return NULL;
    }
    else if(prevNode==NULL){    //delete head
        Node* temp = head;
        head = head->next;
        head->prev = nullptr;
        temp->next = nullptr;
        delete temp;
        return head;
    }
    else if(nextNode==NULL){    //delete tail
        prevNode->next = NULL;
        delNode->prev = NULL;
        delete delNode;
        return head;
    }
    else{   //delete in between
        prevNode->next = nextNode;
        nextNode->prev = prevNode;
        delNode->next = NULL;
        delNode->prev = NULL;
        delete delNode;
        return head;
    }
    return head;
}

int main(){
    vector<int> arr = {1,2,3,4,5};
    int len = 0;
    Node* head = convertArr2DLL(arr);
    head = deleteKthNode(head,5);   //tail: 1 2 3 4
    head = deleteKthNode(head,1);   //head: 2 3 4
    head = deleteKthNode(head,2);   //between: 2 4
    Node* temp = head;
    while(temp){
        cout<<temp->data<<" ";
        temp = temp->next;
        len++;
    }
    cout<<endl;
    cout<<"Length of LL: "<<len<<endl;
}