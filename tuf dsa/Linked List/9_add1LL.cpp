//Add 1 to LinkedList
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

Node* reverseLL2(Node* head) {
    Node* prev = NULL;
    Node* front = NULL;
    Node* temp = head;
    while(temp!=NULL){
        front = temp->next;
        temp->next = prev;
        prev = temp;
        temp = front;
    }
    return prev;
}

Node* add1_meth1(Node* head){
    head = reverseLL2(head);    //first reversal
    Node* t1 = head;
    int carry = 1;

    //we are only updating data
    while(t1!=NULL){
        t1->data = t1->data + carry;
        if(t1->data<10){    //no further carry, next nodes will be as it is, so break
            carry = 0;
            break;
        }
        else{
            t1->data = 0;
            carry = 1;
        }
        t1 = t1->next;
    }
    if(carry!=0){   //means all nodes has become 0 and new node with val 1 needs to be added at front
        head = reverseLL2(head);    //rollback reversal
        Node* newNode = new Node(carry);
        newNode->next = head;
        return newNode;
    }
    head = reverseLL2(head);    //rollback reversal
    return head;
}

int calCarryAndUpdateNode(Node* temp){
    if(temp==NULL){
        return 1;
    }
    int carry = calCarryAndUpdateNode(temp->next);
    temp->data = temp->data + carry;
    if(temp->data<10){
        return 0;
    }
    else{
        temp->data = 0;
        return 1;
    }
}

Node* add1_recursion_meth2(Node* head) {
    int carry = calCarryAndUpdateNode(head);
    if(carry!=0){
        Node* newNode = new Node(1);
        newNode->next = head;
        head = newNode;
    }
    return head;
}

int main(){
    vector<int> arr1 = {9,9,9};
    Node* head = convertArr2LL(arr1);
    // Node* newHead = add1_meth1(head);
    // printLL(newHead);
    Node* newHead = add1_recursion_meth2(head);
    printLL(newHead);

}