//Longest Consecutive Sequence

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>

using namespace std;

int method1(vector<int>arr){
    int longest = 1;
    sort(arr.begin(), arr.end());
    int count = 0, last_smaller = INT_MIN;
    int n = arr.size();

    for(int i=0; i<n; i++){
        if(arr[i]-1 == last_smaller){
            count += 1;
            last_smaller = arr[i];
        }
        else if(arr[i]!=last_smaller){
            count = 1;
            last_smaller = arr[i];
        }
        longest = max(longest, count);
    }
    return longest;
}

int method2(vector<int>arr){
    int longest = 1;
    unordered_set<int> st;
    for(auto it: arr){
        st.insert(it);
    }

    for(auto it: st){
        if(st.find(it-1)==st.end()){
            int count = 1;
            int x = it;
            while(st.find(x+1)!=st.end()){
                x = x+1;
                count+=1;
            }
            longest = max(longest, count);
        }
    }

    return longest;

}

int main(){
    vector<int> arr = {100,102,100,101,101,4,3,2,3,2,1,1,1,2};
    cout<<"Method 1: Longest Consecutive Sequence: "<<method1(arr)<<endl;
    cout<<"Method 2: Longest Consecutive Sequence: "<<method2(arr)<<endl;
}