//Check if a LL is palindrome or not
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

bool checkPalindrome(Node* head){
    if(head==NULL || head->next==NULL){ //single node is palindrome
        return true;
    }
    Node* slow = head;
    Node* fast = head;
    while(fast->next!=NULL && fast->next->next!=NULL){  //find middle of LL
        slow = slow->next;
        fast = fast->next->next;
    }
    Node* newHead = reverseLL2(slow->next); //Reverse List after middle
    Node* first = head;
    Node* second = newHead;
    while(second!=NULL){    //compare
        if(first->data!=second->data){
            reverseLL2(newHead);    //reverse rollback
            return false;
        }
        first = first->next;
        second = second->next;
    }
    reverseLL2(newHead);
    return true;
}

int main(){
    vector<int> arr = {1,2,3,3,2,1};
    // vector<int> arr = {1,2,3,2,1};
    Node* head = convertArr2LL(arr);
    printLL(head);
    cout<<"Is LL Palinrome: "<<checkPalindrome(head);
}