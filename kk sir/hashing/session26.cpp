//PS: https://docs.google.com/document/d/1enINelZDWXi3ZLSLH5jbN-zXCzcWnrXFQ0RRUhJl6PY/edit?tab=t.0
#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include <sstream>

using namespace std;

void largestSubArray(vector<int> arr, unordered_map<int, int> prefix_sum_freq, int k){
    int sum = 0;
    int maxLength = 0;
    pair<int, int> result = {-1, -1};
    int count=0;
    for(int j=0; j<arr.size(); j++){
        sum += arr[j];
        if(prefix_sum_freq.find(sum-k)!=prefix_sum_freq.end()){
            int length = j - (prefix_sum_freq[sum-k] + 1) + 1;
            if(length>maxLength){
                maxLength = length;
                result = {prefix_sum_freq[sum - k] + 1, j};
                cout << "Largest subarray with sum " << k << " is from index " << result.first << " to " << result.second << endl;
                count = 1;
            } else if(length==maxLength){
                count+=1;
                cout << "Largest subarray with sum " << k << " is from index " << prefix_sum_freq[sum - k] + 1 << " to " << j << endl;
            }
        }

        if(prefix_sum_freq.find(sum)==prefix_sum_freq.end()){  //for largest subarray we will only keep first occurrence index
            prefix_sum_freq[sum] = j;
        }
    }
    cout<<"LARGEST SUBARRAY COUNT: "<<count<<endl;
}

void smallestSubArray(vector<int> arr, unordered_map<int, int> prefix_sum_freq, int k){
    int sum = 0;
    int minLength = INT_MAX;
    int count = 0;
    pair<int, int> result = {-1, -1};
    for(int j=0; j<arr.size(); j++){
        sum += arr[j];
        if(prefix_sum_freq.find(sum-k)!=prefix_sum_freq.end()){
            int length = j - (prefix_sum_freq[sum-k] + 1) + 1;
            if(length<minLength){
                minLength = length;
                result = {prefix_sum_freq[sum - k] + 1, j};
                cout << "Smallest subarray with sum " << k << " is from index " << result.first << " to " << result.second << endl;
                count = 1;
            } else if(length==minLength){
                count+=1;
                cout << "Smallest subarray with sum " << k << " is from index " << prefix_sum_freq[sum - k] + 1 << " to " << j << endl;
            }
        }

        prefix_sum_freq[sum] = j;
    }
    cout<<"SHORTEST SUBARRAY COUNT: "<<count<<endl;
}

//HASHING + SLIDING WINDOW APPROACH
void smallestSubArray2(vector<int> &arr,int k)
{
    int mini = 1e9;
    int sum = 0;
    unordered_map<int,int> mpp;
    mpp[0] = -1;
    for(int i = 0;i<arr.size();i++)
    {
        sum += arr[i];
        if(mpp.find(sum-k) != mpp.end())
        {
            mini = min(mini,i-mpp[sum-k]);
        }
        mpp[sum] = i;
    }
    //we found the minimum length of shortest subarray
    //NOW TO FIND COUNT: how many subarray of length mini has sum k-->
    if(mini != 1e9)
    {
        int i = 0,cnt = 0;
        int j =0;
        int s = 0;
        int k1 = mini;
        while(j<arr.size())
        {
            s += arr[j];
            if(j-i+1<k1)
            {
              j++;
            }
            else if(j-i+1==k1)
            {
                if(s==k)
                {
                    cnt++;
                }
                s -= arr[i];  //unaffect the non part of window
                i++;
                j++;

            }
        }
        cout<<cnt;
    }
}

int main(){
    vector<int> arr = {10,5,2,7,1,9,8,7};
    int k=15;
    unordered_map<int, int> prefix_sum_freq; //prefixsum, idx
    prefix_sum_freq[0] = -1; //necessary if from 0 till i, sum-k becomes 0, it means 0 to i is the length i.e length= i - (-1) = i+1
    //or else, add a condition if sum==k, length = i+1
    smallestSubArray(arr, prefix_sum_freq,k);
    largestSubArray(arr, prefix_sum_freq,k);
    smallestSubArray2(arr,k);

}

