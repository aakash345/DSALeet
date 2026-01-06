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

Node* sortedMerge(Node* head1, Node* head2)  
{  
    // code here
    if(head1==NULL){ return head2;}
    if(head2==NULL){ return head1;}
    if(head1->data > head2->data){
        Node* temp = head1;
        head1 = head2;
        head2 = temp;
    }
    Node* res = head1;
    while(head1!=NULL && head2!=NULL){
        Node* prev = NULL;
        while(head1!=NULL && head1->data<=head2->data){
            prev = head1;
            head1 = head1->next;
        }
        prev->next = head2;
        Node* temp = head1;
        head1 = head2;
        head2 = temp;
    }
    return res;
}  