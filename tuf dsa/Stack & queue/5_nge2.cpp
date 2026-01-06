//Next Greater Element

#include<iostream>
#include<queue>
#include<stack>
#include<climits>
using namespace std;

vector<int> nextGreaterElement2(vector<int> arr){
    int n = arr.size();
    stack<int> st;
    vector<int> nge(n);
    for(int i=2*n-1; i>=0; i--){
        while(!st.empty() && st.top()<=arr[i%n]){
            st.pop();
        }
        if(i<n){
            nge[i] = st.empty() ? -1 : st.top();
        }
        st.push(arr[i%n]);
    }
    return nge;
}

int main(){
    vector<int> arr = {4,12,5,3,1,2,5,3,1,2,4,6};
    vector<int> nge = nextGreaterElement2(arr);
    for(auto it:nge){
        cout<<it<<" ";
    }
}