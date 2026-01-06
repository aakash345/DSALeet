//Remove nth node from end of LL
#include<iostream>
#include<vector>
#include<stack>

using namespace std;

class Node {
  public:
    int data;
    Node* next;
    Node(int val) {
        data = val;
        next = NULL;
    }
};

Node* convertArr2LL(vector<int> arr){
    Node* head = new Node(arr[0]);
    Node* mover = head;
    for(int i=1; i<arr.size(); i++){
        Node* temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }
    return head;
}

void printLL(Node* head){
    Node* temp = head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;
}

Node* removeNthNodeEnd(Node* head, int k){
    Node* fast = head;
    for(int i=0; i<k; i++){
        fast = fast->next;
    }
    if(fast==NULL){ //It means we need to remove last node from back, i.e first node
        return head->next;
    }
    Node* slow = head;
    while(fast->next!=NULL){
        fast = fast->next;
        slow = slow->next;
    }
    Node* delNode = slow->next;
    slow->next = delNode->next;
    delete delNode;
    return head;
}

int main(){
    vector<int> arr = {1,2,3,4,5};
    int n = 2;
    Node* head = convertArr2LL(arr);
    head = removeNthNodeEnd(head, 2);
    printLL(head);
}