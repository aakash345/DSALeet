//Clone a LL with random pointer
#include<iostream>
#include<vector>
#include<stack>
#include<queue>

using namespace std;

class Node {
  public:
    int data;
    Node* next;
    Node* random;
    Node(int val) {
        data = val;
        next = NULL;
        random = NULL;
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

void insertCopyNodesInBetween(Node* head){
    Node* temp = head;
    while(temp!=NULL){
        Node* copyNode = new Node(temp->data);
        copyNode->next = temp->next;
        temp->next = copyNode;
        temp = temp->next->next;
    }
}
void connectRandomPointers(Node* head){
    Node* temp = head;
    while(temp!=NULL){
        Node* copyNode = temp->next;
        if(temp->random!=NULL){
            copyNode->random = temp->random->next;
        }
        else{
            copyNode->random = NULL;
        }
        temp = temp->next->next;
    }
}

Node* deepCopyList(Node* head){
    Node* dummyNode = new Node(-1);
    Node* res = dummyNode;
    Node* temp = head;
    while(temp!=NULL){
        res->next = temp->next;
        temp->next = temp->next->next;
        res = res->next;
        temp = temp->next;  //since we reverted the pointings
    }
    return dummyNode->next;
}

Node* cloneLL(Node* head){
    insertCopyNodesInBetween(head);
    connectRandomPointers(head);
    return deepCopyList(head);
}

int main(){
    vector<int> arr = {7,13,11,10,1};
    Node* head = convertArr2LL(arr);
    printLL(head);
}