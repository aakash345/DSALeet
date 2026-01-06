//Flatten a LL (vertical lists are sorted)
#include<iostream>
#include<vector>
#include<stack>

using namespace std;

class Node {
  public:
    int data;
    Node* next;
    Node* bottom;
    Node(int val) {
        data = val;
        bottom = NULL;
        next = NULL;
    }
};

Node* createChild(Node* parent, vector<int> childs){
    Node* temp = parent;
    for(int i=0; i<childs.size(); i++){
        temp->bottom = new Node(childs[i]);
        temp = temp->bottom;
    }
    return parent;
}

Node* convertArr2LL(vector<pair<int,vector<int>>> arr){
    Node* head = new Node(arr[0].first);
    head = createChild(head, arr[0].second);
    Node* mover = head;
    for(int i=1; i<arr.size(); i++){
        Node* temp = new Node(arr[i].first);
        temp = createChild(temp, arr[i].second);
        mover->next = temp;
        mover = temp;
    }
    return head;
}

void printLL(Node* head){
    Node* temp = head;
    while(temp!=NULL){
        cout<<temp->data<<" - ";
        Node* child = temp;
        while(child->bottom!=NULL){
            cout<<child->bottom->data<<" ";
            child = child->bottom;
        }
        cout<<endl;
        temp = temp->next;
    }
    cout<<endl;
}

Node* merge2SortedVerticalLL(Node* l1, Node* l2){
    Node* dummyNode = new Node(-1);
    Node* temp = dummyNode;
    while(l1!=NULL && l2!=NULL){
        if(l1->data<l2->data){
            temp->bottom = l1;
            temp = l1;
            l1 = l1->bottom;
        }
        else{
            temp->bottom = l2;
            temp = l2;
            l2 = l2->bottom;
        }
        temp->next = NULL;
    }
    if(l1!=NULL){
        temp->bottom = l1;
    }
    else{
        temp->bottom = l2;
    }
    return dummyNode->bottom;
}

Node* flattenLL(Node* head){
    if(head==NULL || head->next==NULL){ //Base condition
        return head;
    }
    Node* mergedHead = flattenLL(head->next);   //Hypothesis --> breaking smaller and solving them
    return merge2SortedVerticalLL(head, mergedHead);    //Induction --> actual solving
}

int main(){
    vector<pair<int,vector<int>>> arr = {{3,{}},
                                         {2,{10}},
                                         {1,{7,11,12}},
                                         {4,{9}},
                                         {5,{6,8}}
                                        };
    Node* head = convertArr2LL(arr);
    printLL(head);
    head = flattenLL(head);
    printLL(head);
}