//Next Greater Element

#include<iostream>
#include<queue>
#include<stack>
#include<climits>
using namespace std;

vector<int> nextGreaterElement(vector<int> arr){
    int n = arr.size();
    stack<int> st;
    vector<int> nge(n);
    for(int i=n-1; i>=0; i--){
        while(!st.empty() && st.top()<=arr[i]){
            st.pop();
        }
        if(st.empty()){
            nge[i] = -1;
        }
        else{
            nge[i] = st.top();
        }
        st.push(arr[i]);
    }
    return nge;
}

int main(){
    vector<int> arr = {4,12,5,3,1,2,5,3,1,2,4,6};
    vector<int> nge = nextGreaterElement(arr);
    for(auto it:nge){
        cout<<it<<" ";
    }
}