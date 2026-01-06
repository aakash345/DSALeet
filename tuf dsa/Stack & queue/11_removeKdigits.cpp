//Remove K digits
#include<iostream>
#include<queue>
#include<stack>
#include<climits>
#include <string>   // For using std::string
#include <algorithm> // For std::reverse
using namespace std;

string removeKdigits(string nums, int k){
    string res = "";
    stack<int> st;
    int n = nums.size();
    //O(N)
    for(int i=0; i<n; i++){
        while(!st.empty() && k>0 && st.top()-'0'>nums[i]-'0'){
            st.pop();
            k--;
        }
        st.push(nums[i]);
    }

    //Edge Case 3)
    while(!st.empty() && k>0){
        st.pop();
        k--;
    }
    if(st.empty()){
        return "0";
    }

    //Move the elements out of stack and if 0's at end, pop them
    while(!st.empty()){
        res+= st.top();
        st.pop();
    }
    while(res.size()>0 && res.back()=='0'){
        res.pop_back();
    }
    //if string was all 0's and all were poped then res will be empty
    if(res.empty()){
        return "0";
    }
    //Reverse the res
    reverse(res.begin(), res.end());
    return res;
}

int main(){
    string nums = "1432219";
    int k = 3;
    cout<<"Smallest number after removing K digits: "<<removeKdigits(nums,k)<<endl;;
}