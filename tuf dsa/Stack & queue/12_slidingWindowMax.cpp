//Sliding window maximum
#include<iostream>
#include<queue>
#include<unordered_map>
using namespace std;

vector<int> slidingWindowMax(vector<int>& arr, int k){
    deque<int> dq;      //O(k)
    vector<int> res;    //O(n-k)
    int n = arr.size();
    for(int i=0; i<n; i++){
        if(!dq.empty() && dq.front()<=i-k){    //if window size increased, decrease from front to maintain k size window
            dq.pop_front();
        }

        while(!dq.empty() && arr[dq.back()]<=arr[i]){   //maintain monotonic decreasing order before pushing
            dq.pop_back();
        }
        dq.push_back(i);    //push
        if(i>=k-1){     //if window at least of size k, res would be max at front
            res.push_back(arr[dq.front()]);
        }
    }
    return res;
}

int main(){
    vector<int> arr = {1,3,-1,-3,5,3,7,1,6};
    int k = 3;
    vector<int> res = slidingWindowMax(arr,k);
    for(auto it: res){
        cout<<it<<" ";
    }
    cout<<endl;
}