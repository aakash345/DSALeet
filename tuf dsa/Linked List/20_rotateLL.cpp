//Rotate a LL in clockwise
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

Node* findNthNode(Node* head, int n){
    int cnt = 1;
    Node* temp = head;
    while(temp->next!=NULL){
        if(cnt==n){
            return temp;
        }
        temp = temp->next;
        cnt++;
    }
    return temp;
}

Node* rotateLL(Node* head, int k){
    if(head==NULL || k==0){
        return head;
    }
    Node* tail = head;
    int len = 1;
    while(tail->next!=NULL){
        tail = tail->next;
        len++;
    }
    if(k%len==0){
        return head;
    }
    k = k%len;
    tail->next = head;
    Node* newLastNode = findNthNode(head, len-k);
    head = newLastNode->next;
    newLastNode->next = NULL;
    return head;
}

int main(){
    vector<int> arr = {1,2,3,4,5};
    Node* head = convertArr2LL(arr);
    printLL(head);
    int k = 2;
    head = rotateLL(head,k);
    printLL(head);
}