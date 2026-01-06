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

Node* reverseLL(Node* head) {
    stack<int> st;
    Node* temp = head;
    while(temp!=NULL){
        st.push(temp->data);
        temp = temp->next;
    }
    temp = head;
    while(temp!=NULL){
        temp->data = st.top();
        st.pop();
        temp = temp->next;
    }
    return head;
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
Node* reverseLL3(Node* head) {
    if(head==NULL || head->next==NULL){ //Base condition
        return head;
    }
    Node* newHead = reverseLL3(head->next); //Hypothesis
    //Induction
    Node* front = head->next;
    front->next = head;
    head->next = NULL;

    return newHead;
}

int main(){
    vector<int> arr = {1,2,3,4,5};
    int len = 0;
    Node* head = convertArr2LL(arr);
    printLL(head);
    cout<<"Approach 1: "<<endl;
    head = reverseLL(head);
    printLL(head);
    cout<<"Approach 2: "<<endl;
    head = reverseLL2(head);
    printLL(head);
    cout<<"Approach 3: "<<endl;
    head = reverseLL3(head);
    printLL(head);
}