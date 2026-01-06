//Sort a LinkedList of 0's, 1's, and 2's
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

Node* sort012(Node* head){
    if(head==NULL || head->next==NULL){
        return head;
    }

    Node* zeroHead = new Node(-1);
    Node* oneHead = new Node(-1);
    Node* twoHead = new Node(-1);

    Node* zero = zeroHead;
    Node* one = oneHead;
    Node* two = twoHead;

    Node* temp = head;
    while(temp!=NULL){
        if(temp->data==0){
            zero->next = temp;
            zero = temp;
        }
        else if(temp->data==1){
            one->next = temp;
            one = temp;
        }
        else if(temp->data==2){
            two->next = temp;
            two = temp;
        }
        temp = temp->next;
    }
    zero->next = oneHead->next!=NULL ? oneHead->next : twoHead->next;
    one->next = twoHead->next;
    two->next = NULL;

    Node* newHead = zeroHead->next;
    delete zeroHead;
    delete oneHead;
    delete twoHead;
    return newHead;
}

int main(){
    vector<int> arr = {1,0,1,2,0,2,1};
    Node* head = convertArr2LL(arr);
    head = sort012(head);
    printLL(head);
}