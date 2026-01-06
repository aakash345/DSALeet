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
 
void reverselist(Node** head_ref){
    Node* prev = NULL;
    Node* head = (*head_ref);
    while(head!=NULL){
        Node* next = head->next;
        head->next = prev;
        prev = head;
        head = next;
    }
    (*head_ref) = prev;
}

void push(struct Node **head_ref, int data) {
    struct Node *node;
    node = (struct Node*)malloc(sizeof(struct Node));
    node->data = data;
    node->next = (*head_ref);
    (*head_ref) = node;
}

void printnodes(struct Node *head) {
    while(head != NULL) {
        cout<<head->data<<" ";
        head = head->next;
    }
}

int main(){
    struct Node *head = NULL;
    push(&head, 28);
    push(&head, 21);
    push(&head, 14);
    push(&head, 7);

    cout << "Original Linked List" << endl;
    printnodes(head);
    reverselist(&head);
    cout << endl;
    cout << "Reversed Linked List"<<endl;
    printnodes(head);
    return 0;
}