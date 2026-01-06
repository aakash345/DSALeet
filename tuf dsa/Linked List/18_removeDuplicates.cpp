//Remove duplicates from sorted DLL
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

Node* removeDuplicates(Node* head){
    if(head==NULL){
        return head;
    }
    Node* temp = head;
    while(temp!=NULL && temp->next!=NULL){
        Node* nextNode = temp->next;
        while(nextNode!=NULL && nextNode->data==temp->data){
            Node* dupNode = nextNode;
            nextNode = nextNode->next;
            free(dupNode);
        }
        temp->next = nextNode;
        if(nextNode!=NULL){
            nextNode->prev = temp;
        }
        temp = temp->next;
    }
    return head;
}

int main(){
    vector<int> arr = {1,1,1,2,3,3,4,4};
    Node* head = convertArr2DLL(arr);
    printDLL(head);
    head = removeDuplicates(head);
    printDLL(head);
}

//Remove all occurrence of duplicate nodes in LL, only keep unqiue ones
// IP: 1 1 1 2 3
// OP: 2 3

// ListNode* deleteDuplicates(ListNode* head) {
//     if(head==NULL){
//         return NULL;
//     }
//     ListNode* temp = head;
//     ListNode* tempPrev = NULL;
//     while(temp!=NULL && temp->next!=NULL){
//         ListNode* nextNode = temp->next;
//         bool isDup = false;
//         while(nextNode!=NULL && nextNode->val==temp->val){  //Remove after 1st duplicates
//             ListNode* dupNode = nextNode;
//             nextNode = nextNode->next;
//             isDup = true;
//             delete dupNode;
//         }
//         if(tempPrev==NULL && isDup){ //if head is part of duplicate, move temp & head, delete prevHead
//             ListNode* dupNode = temp;
//             head = nextNode;
//             temp = nextNode;
//             delete dupNode;
//         }
//         else if(tempPrev!=NULL && isDup){  //move temp & head, delete firstOccurrence of duplicate
//             ListNode* dupNode = temp;
//             tempPrev->next = nextNode;
//             temp = nextNode;
//             delete dupNode;
//         }
//         else{               //Unique element, move to next
//             tempPrev = temp;
//             temp = nextNode;
//         }
//     }
//     return head;
// }