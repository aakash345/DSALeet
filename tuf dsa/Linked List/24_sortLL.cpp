//Sort a Linked List
#include<iostream>
#include<vector>
#include<stack>
#include<queue>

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

Node* merge2SortedLL(Node* head1, Node* head2){
    Node* dummyNode = new Node(-1);
    Node* temp = dummyNode;
    Node* t1 = head1;
    Node* t2 = head2;
    while(t1!=NULL && t2!=NULL){
        if(t1->data<t2->data){
            temp->next = t1;
            temp = t1;
            t1 = t1->next;
        }
        else{
            temp->next = t2;
            temp = t2;
            t2 = t2->next;
        }
    }
    if(t1!=NULL){
        temp->next = t1;
    }
    else{
        temp->next = t2;
    }
    return dummyNode->next;
}

Node* findMiddle(Node* head){
    Node* slow = head;
    Node* fast = head->next;    //Modified to return 1st middle in case of even, will work for odd too
    while(fast!=NULL && fast->next!=NULL){
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;
}

Node* sortLL(Node* head){
    if(head==NULL || head->next==NULL){
        return head;
    }
    Node* middleNode = findMiddle(head);
    Node* leftHead = head;
    Node* rightHead = middleNode->next;
    middleNode->next = NULL;
    leftHead = sortLL(leftHead);
    rightHead = sortLL(rightHead);
    return merge2SortedLL(leftHead, rightHead);
}

int main(){
    vector<int> arr = {3,4,2,1,5};
    Node* head = convertArr2LL(arr);
    printLL(head);
    head = sortLL(head);
    printLL(head);
}