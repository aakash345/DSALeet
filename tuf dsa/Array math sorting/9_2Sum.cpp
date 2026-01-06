//Two Sum

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>

using namespace std;

void twoSum_app1(vector<int>arr, int target){
    unordered_map<int,int> hashmap;
    for(int i=0; i<arr.size(); i++){
        int rem = target - arr[i];
        if(hashmap.find(rem)!=hashmap.end()){
            cout<<rem<<", "<<arr[i]<<endl;
            return;
        }

        hashmap[arr[i]] = i;
    }
}

void twoSum_app2(vector<int>arr, int target){
    sort(arr.begin(), arr.end()); //IMP STEP
    int left = 0, right=arr.size()-1;
    while(left<right){
        int sum = arr[left] + arr[right];
        if(sum==target){
            cout<<arr[left]<<", "<<arr[right]<<endl;
            return;
        } else if(sum>target){
            right--;
        } else{
            left++;
        }
    }
}

int main(){
    vector<int> arr = {2,6,5,8,11};
    int target = 14;
    cout<<"Two Sum by PrefixSum + Hashing"<<endl;
    twoSum_app1(arr,target);
    cout<<endl;
    cout<<"Two Sum by Two pointers"<<endl;
    twoSum_app2(arr,target);
}