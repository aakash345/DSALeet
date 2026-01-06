//Reverse a stack using recursion
#include<algorithm>
#include<iostream>
#include<stack>
using namespace std;
void insert_stack(stack<int>&st, int k){
    if(st.size()==0){
        st.push(k);
        return;
    }
    int temp = st.top();
    st.pop();
    insert_stack(st,k);
    st.push(temp);
    return;
}
void reverse_stack(stack<int>&st){
    if(st.size()==0){
        return;
    }
    int temp = st.top();
    st.pop();
    reverse_stack(st);
    insert_stack(st,temp);
    return;
}
int main(){
    stack<int>s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    s.push(5);
    reverse_stack(s);
    while(s.size()>0){
        cout<<s.top()<<" ";
        s.pop();
    }
}