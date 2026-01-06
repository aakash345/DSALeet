//Merge 2 sorted LL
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

Node* merge2Sorted(Node* head1, Node* head2){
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

int main(){
    vector<int> arr1 = {2,4,8,10};
    vector<int> arr2 = {1,3,3,6,11,14};
    Node* head1 = convertArr2LL(arr1);
    Node* head2 = convertArr2LL(arr2);
    printLL(head1);
    printLL(head2);
    Node* head = merge2Sorted(head1,head2);
    printLL(head);
}