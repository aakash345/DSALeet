//Reverse Nodes in K group Size of LL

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

Node* findKthNode(Node* temp, int k){
    k-=1;
    while(temp!=NULL && k>0){
        temp = temp->next;
        k--;
    }
    return temp;
}

Node* reverseKGroup(Node* head, int k){
    if(head==NULL){
        return head;
    }
    Node* temp = head;
    Node* prevNode = NULL;
    Node* nextNode = NULL;
    while(temp!=NULL){
        Node* kthNode = findKthNode(temp,k);
        if(kthNode==NULL){
            if(prevNode!=NULL){
                prevNode->next = temp;
            }
            break;
        }
        nextNode = kthNode->next;   //preserver nextNode
        kthNode->next = NULL;   //Break into individual LL of k size
        reverseLL2(temp);    //reverse LL
        if(temp==head){     //first k group LL
            head = kthNode;
        }
        else{
            prevNode->next = kthNode; //connect previous group List to current K group LL
        }
        //Update prev & temp
        prevNode = temp;
        temp = nextNode;
    }
    return head;
}

int main(){
    vector<int> arr = {1,2,3,4,5,6,7,8,9,10};
    Node* head = convertArr2LL(arr);
    printLL(head);
    int k = 3;
    head = reverseKGroup(head,k);
    printLL(head);
}