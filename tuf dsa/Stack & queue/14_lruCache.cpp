#include<iostream>
#include<queue>
#include<unordered_map>
using namespace std;

class LRUCache{
    class node{
        public:
            int key;
            int val;
            node* prev;
            node* next;
            node(int k, int v){
                key = k;
                val = v;
            }
    };

    node* head = new node(-1,-1);
    node* tail = new node(-1,-1);
    int capacity;
    unordered_map<int, node*> mp;

    public:
        LRUCache(int cap){
            capacity = cap;
            head->next = tail;
            tail->prev = head;
        }

    void addNodeAfterHead(node* newnode){
        node* temp = head->next;
        newnode->next = temp;
        head->next = newnode;
        newnode->prev = head;
        temp->prev = newnode;
    }

    void deleteNode(node* deleteNode){
        node* delprev = deleteNode->prev;
        node* delnext = deleteNode->next;
        delprev->next = delnext;
        delnext->prev = delprev;
    }

    int get(int k){
        if(mp.find(k)!=mp.end()){
            node* resNode = mp[k];
            int res = resNode->val;
            deleteNode(resNode);
            addNodeAfterHead(resNode);
            mp[k] = head->next;
            return res;
        }
        return -1;
    }

    void put(int k, int v){
        if(mp.find(k)!=mp.end()){
            node* existingNode = mp[k];
            mp.erase(k);
            deleteNode(existingNode);
        }
        if(mp.size()==capacity){
            mp.erase(tail->prev->key);
            deleteNode(tail->prev);
        }
        addNodeAfterHead(new node(k,v));
        mp[k] = head->next;
    }
};

int main(){
    LRUCache cache(2);

    cache.put(1, 10);
    cache.put(2, 20);
    cout << "Get 1: " << cache.get(1) << endl; // returns 10

    cache.put(3, 30); // evicts key 2
    cout << "Get 2: " << cache.get(2) << endl; // returns -1 (not found)

    cache.put(4, 40); // evicts key 1
    cout << "Get 1: " << cache.get(1) << endl; // returns -1 (not found)
    cout << "Get 3: " << cache.get(3) << endl; // returns 30
    cout << "Get 4: " << cache.get(4) << endl; // returns 40
}