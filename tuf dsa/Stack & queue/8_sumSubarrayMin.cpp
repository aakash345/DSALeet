//Sum of Subarray Minimum

#include<iostream>
#include<queue>
#include<stack>
#include<climits>
using namespace std;

vector<int> nextSmallestIdx(vector<int> arr){
    int n = arr.size();
    vector<int> nse(n);
    stack<int> st;
    for(int i=n-1; i>=0; i--){
        while(!st.empty() && arr[st.top()]>=arr[i]){
            st.pop();
        }
        nse[i] = st.empty() ? n : st.top();
        st.push(i);
    }
    return nse;
}

vector<int> previousSmallestOrEqualIdx(vector<int> arr){
    int n = arr.size();
    vector<int> psee(n);
    stack<int> st;
    for(int i=0; i<n; i++){
        while(!st.empty() && arr[st.top()]>arr[i]){
            st.pop();
        }
        psee[i] = st.empty() ? -1 : st.top();
        st.push(i);
    }
    return psee;
}


int sumSubarraysMinimum(vector<int> arr){
    int mod = (int) 1e9+7;
    int n = arr.size();
    vector<int> nse = nextSmallestIdx(arr);
    vector<int> psee = previousSmallestOrEqualIdx(arr);
    int total = 0;
    for(int i=0; i<n; i++){
        int left = i - psee[i];
        int right = nse[i] - i;
        total = (total + (left*right*arr[i])%mod) %mod; //mod: to avoid overflow (provided in the question)
    }
    return total;
}

int main(){
    vector<int> arr = {3,1,2,4};
    cout<<"Sum of Subarrays Minimum: "<<sumSubarraysMinimum(arr)<<endl;
}
