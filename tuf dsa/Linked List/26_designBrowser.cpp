//Design a browser history
#include<iostream>
#include<vector>
#include<string>

using namespace std;

class Node {
  public:
    string data;
    Node* next;
    Node* prev;
    Node(string val) {
        data = val;
        next = NULL;
        prev = NULL;
    }
};

class Browser{
    Node* current;
    public:
        Browser(string homePage){
            current = new Node(homePage);
        }
        void visit(string url){
            Node* newPage = new Node(url);
            current->next = newPage;
            newPage->prev = current;
            current = newPage;
        }
        string back(int steps){
            while(steps){
                if(current->prev!=NULL){
                    current = current->prev;
                }
                else{
                    break;
                }
                steps--;
            }
            return current->data;
        }
        string forward(int steps){
            while(steps){
                if(current->next!=NULL){
                    current = current->next;
                }
                else{
                    break;
                }
                steps--;
            }
            return current->data;
        }
};

int main(){
    Browser* browser = new Browser("tuf.org");
    browser->visit("google.com");
    browser->visit("instagram.com");
    browser->visit("facebook.com");
    cout<<browser->back(1)<<endl;   //tuf-->google-->|insta|-->fb
    cout<<browser->back(1)<<endl;   //tuf-->|google|-->insta-->fb
    cout<<browser->forward(1)<<endl;//tuf-->google-->|insta|-->fb
    browser->visit("leetcode.com"); //tuf-->google-->insta-->|leetcode|
    cout<<browser->forward(2)<<endl;//tuf-->google-->insta-->|leetcode|
    cout<<browser->back(2)<<endl;   //tuf-->|google|-->insta-->leetcode
    cout<<browser->back(7)<<endl;   //|tuf|-->google-->insta-->leetcode
}