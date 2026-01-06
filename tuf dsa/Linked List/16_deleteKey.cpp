//Delete all occurrences of key

#include<iostream>
#include<vector>
#include<stack>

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

Node* deleteKey(Node* head, int key){
    Node* temp = head;
    while(temp!=NULL){
        if(temp->data==key){
            if(temp==head){
                head = head->next;
            }
            Node* prevNode = temp->prev;
            Node* nextNode = temp->next;
            if(prevNode!=NULL){
                prevNode->next = nextNode;
            }
            if(nextNode!=NULL){
                nextNode->prev = prevNode;
            }
            free(temp);
            temp = nextNode;
        }
        else{
            temp = temp->next;
        }
    }
    return head;
}

int main(){
    vector<int> arr = {10,4,10,10,6,10};
    Node* head = convertArr2DLL(arr);
    int key = 10;
    printDLL(head);
    head = deleteKey(head,key);
    printDLL(head);
}