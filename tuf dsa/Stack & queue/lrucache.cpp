#include<iostream>
#include<queue>
#include<unordered_map>
using namespace std;
class LRUcache{
    class node{
        public:
            int key;
            int val;
            node* prev;
            node* next;
        node(int k,int v){
            key = k;
            val = v;
        }
    };
    node* head = new node(-1,-1);
    node* tail = new node(-1,-1);

    int cap;
    unordered_map<int,node*> m;
    LRUcache(int capacity){
        cap = capacity;
        head->next = tail;
        tail->prev = head;
    }

    void addnode(node* newnode){
        node* temp = head->next;
        newnode->next = temp;
        newnode->prev = head;
        head->next = newnode;
        temp->prev = newnode;
    }
    void deletenode(node* delnode){
        node* delprev = delnode->prev; 
        node* delnext = delnode->next;
        delprev->next = delnext;
        delnext->prev = delprev; 
    }
    int get(int k){
        if(m.find(k)!=m.end()){
            node* resnode = m[k];
            int res = resnode->val;
            m.erase(k);  //recently used so address will be changed, so we will update address
            deletenode(resnode);  //recently used, delete and insert next to head
            addnode(resnode);    //inserting next to head
            m[k] = head->next;   //update address in hashmap
            return res;
        }
        return -1;
    }
    void put(int k, int v){
        if(m.find(k)!=m.end()){   //if element with same key exist, delete from hashmap as well as linkedlist
            node* existingnode = m[k];
            m.erase(k);
            deletenode(existingnode);
        }
        if(m.size()==cap){        //if cache size reaches maximum capacity, delete least recent
            m.erase(tail->prev->key);
            deletenode(tail->prev);
        }
        addnode(new node(k,v));
        m[k] = head->next;
    }
};

