//Find Intersection of Y linked List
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

Node* findIntersection(Node* firstHead, Node* secondHead){
    if(firstHead==NULL || secondHead==NULL){
        return NULL;
    }
    Node* t1 = firstHead;
    Node* t2 = secondHead;
    while(t1!=t2){
        t1 = t1->next;
        t2 = t2->next;

        if(t1==t2){
            return t1;
        }

        if(t1==NULL){
            t1 = secondHead;
        }
        if(t2==NULL){
            t2 = firstHead;
        }
    }
    return t1;
}