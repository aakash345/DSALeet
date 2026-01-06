//Convert array to Linked List
#include<iostream>
#include<vector>

using namespace std;

// struct or class both works
// class provided oop
class Node{
    public:
        int data;
        Node* next;
        Node(int val){
            data = val;
            next = nullptr;
        }
        Node(int val, Node* next1){
            data = val;
            next = next1;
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

int checkIfPresentInLL(Node* head, int val){
    Node* temp = head;
    while(temp){
        if(temp->data==val){
            return 1;
        }
        temp = temp->next;
    }
    return 0;
}

Node* removeHead(Node* head){
    if(head==NULL){
        return head;
    }
    Node* temp = head;
    head = head->next;
    delete temp;         //In java, there garbage collector which automatically deletes garbage
    return head;
}

Node* deleteKthNode(Node* head, int k){ //if delete by element
    Node* prev = NULL;
    Node* temp = head;
    if(head==NULL){
        return head;
    }
    if(k==1){   //temp->data==element
        head = head->next;
        delete temp;
        return head;
    }
    int cnt=0;
    while(temp!=NULL){
        cnt++;
        if(cnt==k){     //temp->data==element
            prev->next = prev->next->next;
            delete temp;
            break;
        }
        prev = temp;
        temp = temp->next;
    }
    return head;
}

Node* insertAtStart(Node* head, int val){
    return new Node(val,head);
}

Node* insertAtK(Node* head, int val, int k){
    if(head==NULL){
        if(k==1){
            return new Node(val);
        }
        else{
            return head;
        }
    }
    if(k==1){
        return new Node(val,head);
    }
    Node* temp = head;
    int cnt=0;
    while(temp!=NULL){
        cnt++;
        if(cnt==k-1){
            Node* newNode = new Node(val);
            newNode->next = temp->next;
            temp->next = newNode;
            break;
        }
        temp = temp->next;
    }
    return head;
}

int main(){
    vector<int> arr = {1,2,3,4,5};
    Node* head = convertArr2LL(arr);
    int len = 0;
    head = deleteKthNode(head,3);   //1 2 4 5
    head = insertAtStart(head, 3);  //3 1 2 4 5
    head = insertAtK(head, 10, 2);  //3 10 1 2 4 5
    Node* temp = head;
    while(temp){
        cout<<temp->data<<" ";
        temp = temp->next;
        len++;
    }
    cout<<endl;
    cout<<"Length of LL: "<<len<<endl;

    cout<<"Check if data present in LL: "<<checkIfPresentInLL(head,3)<<endl;
}