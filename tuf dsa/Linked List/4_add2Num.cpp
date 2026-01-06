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

Node* add2Num(Node* head1, Node* head2){
    Node* dummyNode = new Node(-1);
    Node* curr = dummyNode;
    Node* t1 = head1;
    Node* t2 = head2;
    int carry = 0;
    int sum = 0;
    while(t1!=NULL || t2!=NULL){
        sum = carry;
        if(t1!=NULL){ sum+= (t1->data); }
        if(t2!=NULL){ sum+= (t2->data); }
        Node* newNode = new Node(sum%10);
        carry = sum/10;
        curr->next = newNode;
        curr = curr->next;
        if(t1!=NULL){ t1 = t1->next; }
        if(t2!=NULL){ t2 = t2->next; }
    }
    if(carry!=0){
        Node* newNode = new Node(carry);
        curr->next = newNode;
        curr = curr->next;
    }
    return dummyNode->next;
}

int main(){
    vector<int> arr1 = {3,5};
    vector<int> arr2 = {4,5,9,9};
    Node* head1 = convertArr2LL(arr1);
    Node* head2 = convertArr2LL(arr2);
    Node* newHead = add2Num(head1, head2);
    printLL(newHead);

}