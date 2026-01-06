//PS: Same as above question but the triplet should be of the form:- (b[i]+1==b[j] && b[j]+1==b[k]) => b[i]<b[j]<b[k]

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include <sstream>

using namespace std;

bool boolConsecutiveTriplets(vector<int> nums){
	int n = nums.size();

	unordered_map<int, int> prefix;
	unordered_map<int, int> suffix;

	for(int i=0;i<n;i++){
	    suffix[nums[i]]++;
	}

	for(int i = 0; i < n-1; i++){
	    suffix[nums[i]]--;
		if(prefix.find(nums[i]-1) != prefix.end() && suffix.find(nums[i]+1) != suffix.end()){
		    return true;
        }
	    prefix[nums[i]]++;
	}

	return false;
}

int main(){
    vector<int> arr = {1,2,3,5,4};
    // vector<int> arr = {7,2,3,5,1};

    int n = arr.size();
    cout<<"Does consecutive subsequence exist: "<<boolConsecutiveTriplets(arr)<<endl;
}
