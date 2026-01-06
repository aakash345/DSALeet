#include<iostream>
#include<queue>
#include<stack>
using namespace std;
void insert(stack<int>&stk, int temp){
    if(stk.size()==0 || stk.top()>=temp){
        stk.push(temp);
        return;
    }
    int val = stk.top();
    stk.pop();
    insert(stk,temp);
    stk.push(val);
    return;
}
void sort_stack(stack<int>&stk){
    if(stk.size()==1){
        return;
    }
    int temp = stk.top();
    stk.pop();
    sort_stack(stk);
    insert(stk,temp);
    return;
}

int main(){
    stack<int> stk;
    stk.push(2);
    stk.push(3);
    stk.push(7);
    stk.push(6);
    stk.push(4);
    stk.push(5);
    stk.push(9);
    sort_stack(stk);
    while(stk.size()>0){
        cout<<stk.top()<<" ";
        stk.pop();
    }
}