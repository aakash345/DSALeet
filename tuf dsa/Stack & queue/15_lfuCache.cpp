//Least Frequently used
#include<iostream>
#include<queue>
#include<unordered_map>
using namespace std;

struct Node{
    int key, val, cnt;
    Node* next;
    Node* prev;
    Node(int k, int v){
        key = k;
        val = v;
        cnt = 1;
    }
};

//Doubly Linked List
struct List{
    int size;
    Node* head;
    Node* tail;
    List(){
        head = new Node(0,0);
        tail = new Node(0,0);
        head->next = tail;
        tail->prev = head;
        size = 0;
    }

    void addFront(Node* newNode){
        Node* temp = head->next;
        newNode->next = temp;
        temp->prev = newNode;
        head->next = newNode;
        newNode->prev = head;
        size++;
    }

    void deleteNode(Node* delNode){
        Node* delNext = delNode->next;
        Node* delPrev = delNode->prev;
        delPrev->next = delNext;
        delNext->prev = delPrev;
        size--;
    }
};

class LFUCache{
    unordered_map<int, List*> freqList;
    unordered_map<int, Node*> keyNode;
    int maxSizeCache;
    int minFreq;
    int currSize;

    public:
        LFUCache(int capacity){
            maxSizeCache = capacity;
            minFreq = 0;
            currSize = 0;
        }

        void updateFreqListMap(Node* node){
            // 1) Delete from keyNode map
            // 2) delete the existing node in freqList
            keyNode.erase(node->key);
            freqList[node->cnt]->deleteNode(node);
            // 3) check if the deletedNode was present in minFreq indexKey and after its removal that indexKey has become empty, then we have to update minFreq
            if(node->cnt==minFreq && freqList[minFreq]->size==0){
                minFreq++;
            }
            // 4) We need to add node to new indexKey, but first we will check if there is already any list present at new indexKey, if it is present then we will add it in LRU fashion. If it is not present, then we create a new list.
            List* nextHigherIndexList = new List();
            if(freqList.find(node->cnt+1)!=freqList.end()){
                nextHigherIndexList = freqList[node->cnt+1];
            }
            node->cnt+=1;
            nextHigherIndexList->addFront(node);
            freqList[node->cnt] = nextHigherIndexList;
            // 5) Update(add) the node address in keyNode
            keyNode[node->key] = node;
        }

        int get(int key){
            if(keyNode.find(key)!=keyNode.end()){
                Node* node = keyNode[key];
                int val = node->val;
                updateFreqListMap(node);    //Need to update it freqMapList since it is used again (move to next frequency)
                return val;
            }
            else{
                return -1;
            }
        }

        void put(int key, int val){
            if(maxSizeCache==0){    //Edge Case
                return;
            }
            if(keyNode.find(key)!=keyNode.end()){   //key is already present, need to update value and its position in freqList
                Node* existingNode = keyNode[key];
                existingNode->val = val;
                updateFreqListMap(existingNode);
            }
            else{
                //Key is not present, adding it for first time (minFreq=1)
                // 1) Check if there is space in cache. If not delete LFU one (if tie delete in LRU for that position)
                if(currSize==maxSizeCache){
                    List* list = freqList[minFreq];
                    Node* lruNode = list->tail->prev;
                    freqList[minFreq]->deleteNode(lruNode);
                    keyNode.erase(lruNode->key);
                    currSize--;
                }
                // 2) Add the new node
                // We need to add node to 1 position, but first we will check if there is already any list present at that position, if it is present then we will add it in LRU fashion. If it is not present, then we create a new list.
                currSize++;
                minFreq=1;
                List* list = new List();
                if(freqList.find(minFreq)!=freqList.end()){
                    list = freqList[minFreq];
                }
                Node* newNode = new Node(key, val);
                list->addFront(newNode);
                freqList[minFreq] = list;
                keyNode[newNode->key] = newNode;
            }
        }
};

int main(){
    LFUCache cache(3);

    cache.put(1, 10);
    cache.put(2, 20);
    cache.put(3, 30);
    cache.put(4, 40); // evicts key 1
    cout << "Get 1: " << cache.get(1) << endl; // returns -1 (not found)
    cout << "Get 3: " << cache.get(3) << endl; // returns 30
    cout << "Get 2: " << cache.get(2) << endl; // returns 20
    cout << "Get 4: " << cache.get(4) << endl; // returns 40
    cache.put(5, 50); // evicts key 3
    cout << "Get 3: " << cache.get(3) << endl; // returns 30
}