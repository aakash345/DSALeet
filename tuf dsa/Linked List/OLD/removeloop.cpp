#include<iostream>
#include<queue>
using namespace std;
struct Node {
    int data;
    struct Node* next;
    Node(int data)
    {
        this->data = data;
        next = NULL;
    }
};
void removeLoop(Node* head)
    {
        // code here
        // just remove the loop without losing any nodes
        Node* fast = head;
        Node* slow = head;
        while(fast!=NULL && fast->next!=NULL){
            fast = fast->next->next;
            slow = slow->next;
            if(fast==slow){
                slow = head;
                while(slow!=fast){
                    slow = slow->next;
                    fast = fast->next;
                }
                Node*temp=slow;
                while(fast->next!=temp)
                {
                    fast=fast->next;
                }
                fast->next = NULL;
                break;
            }
        }
    }