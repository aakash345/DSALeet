//Find Length of Loop or cycle in LL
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

int lengthCycle(Node* head){
    Node* slow = head;
    Node* fast = head;
    while(fast!=NULL && fast->next!=NULL){
        slow = slow->next;
        fast = fast->next->next;
        if(slow==fast){
            //update for first, so that slow!=fast until fast covers the cycle again
            int cnt = 1;
            fast = fast->next;
            while(slow!=fast){
                fast = fast->next;
                cnt++;
            }
            return cnt;
        }
    }
    return 0;
}

int main(){
    vector<int> arr = {1,2,3,4,5,6,7,8,9};
    Node* head = convertArr2LL(arr);
    Node* temp = head;
    while(temp->data!=3){
        temp = temp->next;
    }
    Node* loopNode = temp;
    temp = head;
    while(temp->next!=NULL){
        temp = temp->next;
    }
    Node* lastNode = temp;
    lastNode->next = loopNode;
    cout<<lengthCycle(head)<<endl;

}