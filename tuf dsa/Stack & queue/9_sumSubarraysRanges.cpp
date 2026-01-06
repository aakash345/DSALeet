//Sum of Subarrays Ranges
//Largest - smallest

#include<iostream>
#include<queue>
#include<stack>
#include<climits>
using namespace std;

//---------------Previous Question---------------Sum of Subarrays Minimum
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
//---------------------------------------------

//----------Part 2---------------Sum of Subarrays Maximum
vector<int> nextGreatestIdx(vector<int> arr){
    int n = arr.size();
    vector<int> nge(n);
    stack<int> st;
    for(int i=n-1; i>=0; i--){
        while(!st.empty() && arr[st.top()]<=arr[i]){
            st.pop();
        }
        nge[i] = st.empty() ? n : st.top();
        st.push(i);
    }
    return nge;
}

vector<int> previousGreatestOrEqualIdx(vector<int> arr){
    int n = arr.size();
    vector<int> pgee(n);
    stack<int> st;
    for(int i=0; i<n; i++){
        while(!st.empty() && arr[st.top()]<arr[i]){
            st.pop();
        }
        pgee[i] = st.empty() ? -1 : st.top();
        st.push(i);
    }
    return pgee;
}

int sumSubarraysMaximum(vector<int> arr){
    int mod = (int) 1e9+7;
    int n = arr.size();
    vector<int> nge = nextGreatestIdx(arr);
    vector<int> pgee = previousGreatestOrEqualIdx(arr);
    int total = 0;
    for(int i=0; i<n; i++){
        int left = i - pgee[i];
        int right = nge[i] - i;
        total = (total + (left*right*arr[i])%mod) %mod; //mod: to avoid overflow (provided in the question)
    }
    return total;
}

int sumSubarraysRanges(vector<int> arr){
    int mod = (int) 1e9 + 7;
    int n = arr.size();
    int sumOfSubarraysMinimum = sumSubarraysMinimum(arr);
    int sumOfSubarraysMaximum = sumSubarraysMaximum(arr);
    return sumOfSubarraysMaximum-sumOfSubarraysMinimum;
}

int main(){
    vector<int> arr = {1,4,3,2};
    cout<<"Sum of Subarrays Ranges: "<<sumSubarraysRanges(arr)<<endl;
}