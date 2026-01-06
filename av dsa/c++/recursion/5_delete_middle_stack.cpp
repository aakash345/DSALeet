//Delete middle element of a stack
#include<algorithm>
#include<iostream>
#include<stack>
using namespace std;
void delete_mid(stack<int>&st, int k){
    if(k==1){
        st.pop();
        return;
    }
    int temp = st.top();
    st.pop();
    delete_mid(st,k-1);
    st.push(temp);
    return;
}
int main(){
    stack<int>s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    s.push(5);
    s.push(6);
    s.push(7);
    int mid = s.size()/2 + 1;
    delete_mid(s,mid);
    while(s.size()>0){
        cout<<s.top()<<" ";
        s.pop();
    }

}