//Previous smaller element

#include<iostream>
#include<queue>
#include<stack>
#include<climits>
using namespace std;

vector<int> previousSmallestElement(vector<int> arr){
    int n = arr.size();
    stack<int> st;
    vector<int> nse(n);
    for(int i=0; i<n; i++){
        while(!st.empty() && st.top()>=arr[i]){
            st.pop();
        }
        if(i<n){
            nse[i] = st.empty() ? -1 : st.top();
        }
        st.push(arr[i]);
    }
    return nse;
}

int main(){
    vector<int> arr = {4,5,2,10,8};  //-1 4 -1 2 2
    vector<int> nse = previousSmallestElement(arr);
    for(auto it:nse){
        cout<<it<<" ";
    }
}