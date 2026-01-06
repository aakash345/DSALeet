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

Node* oddEvenLL(Node* head){
    if(head==NULL || head->next==NULL){ //edge case
        return head;
    }
    Node* odd = head;
    Node* even = head->next;
    Node* evenHead = head->next;
    while(even!=NULL && even->next!=NULL){
        //Change links for odd and even
        odd->next = odd->next->next;
        even->next = even->next->next;

        //move to next odd, next even
        odd = odd->next;
        even = even->next;
    }
    //point last odd to first even
    odd->next = evenHead;
    return head;
}

int main(){
    vector<int> arr = {1,2,3,4,5};
    Node* head = convertArr2LL(arr);
    head = oddEvenLL(head);
    printLL(head);
}