#include<iostream>
#include<vector>

using namespace std;

class Node {
  public:
    int data;
    Node* next;
    Node* prev;
    Node(int val) {
        data = val;
        next = NULL;
        prev = NULL;
    }
};

Node* convertArr2DLL(vector<int> arr){
    Node* head = new Node(arr[0]);
    Node* prev = head;
    for(int i=1; i<arr.size(); i++){
        Node* temp = new Node(arr[i]);
        temp->prev = prev;
        prev->next = temp;
        prev = temp;
    }
    return head;
}

void printDLL(Node* head){
    Node* temp = head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;
}

Node* reverseDLL(Node* head) {
    if(head==NULL || head->next==NULL){
        return head;
    }
    Node* temp = NULL;
    Node* curr = head;
    while(curr!=NULL){
        //swap prev and next pointers of every node
        temp = curr->prev;
        curr->prev = curr->next;
        curr->next = temp;
        curr = curr->prev;  //since pointings changed, to move to next node, we have to user prev pointing
    }
    return temp->prev;  //last node will be our newHead
}

int main(){
    vector<int> arr = {1,2,3,4,5};
    int len = 0;
    Node* head = convertArr2DLL(arr);
    printDLL(head);
    head = reverseDLL(head);
    printDLL(head);
}