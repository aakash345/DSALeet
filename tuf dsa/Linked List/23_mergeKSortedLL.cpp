//Merge K sorted LL
#include<iostream>
#include<vector>
#include<stack>
#include<queue>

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

Node* mergeKSorted(vector<Node*> nodesList){
    priority_queue<pair<int,Node*>,
                    vector<pair<int,Node*>>,
                    greater<pair<int,Node*>>> pq;
    for(int i=0; i<nodesList.size(); i++){
        Node* node = nodesList[i];
        pq.push({node->data, node});
    }
    Node* dummyNode = new Node(-1);
    Node* temp = dummyNode;
    while(!pq.empty()){
        pair<int,Node*> topNode = pq.top();
        pq.pop();
        temp->next = topNode.second;
        temp = temp->next;
        if(topNode.second->next!=NULL){
            Node* nodeToPush = topNode.second->next;
            pq.push({nodeToPush->data, nodeToPush});
        }
    }

    return dummyNode->next;
}

int main(){
    vector<int> arr1 = {2,4,6};
    vector<int> arr2 = {1,5};
    vector<int> arr3 = {1,1,3,7};
    vector<int> arr4 = {8};
    Node* head1 = convertArr2LL(arr1);
    Node* head2 = convertArr2LL(arr2);
    Node* head3 = convertArr2LL(arr3);
    Node* head4 = convertArr2LL(arr4);
    printLL(head1);
    printLL(head2);
    printLL(head3);
    printLL(head4);
    vector<Node*> nodesList = {head1,head2,head3,head4};
    Node* head = mergeKSorted(nodesList);
    printLL(head);

}