//Merge Overlapping Intervals

#include<iostream>
#include<queue>
#include<algorithm>
#include<unordered_map>
#include<unordered_set>
#include<climits>
#include<set>

using namespace std;

vector<vector<int>> mergeOverlappingIntervals(vector<vector<int>> &arr){
    vector<vector<int>> ans;
    sort(arr.begin(), arr.end());

    for(int i=0; i<arr.size(); i++){
        if(ans.empty() || ans.back()[1]<arr[i][0]){
            ans.push_back(arr[i]);
        }
        else{
            ans.back()[1] = max(ans.back()[1], arr[i][1]);
        }
    }

    return ans;
}

int main(){
    vector<vector<int>> arr = {{1,3},{2,6},{8,9},{9,11},{8,10},{2,4},{15,18},{16,17}};
    vector<vector<int>> ans = mergeOverlappingIntervals(arr);
    cout<<"Merged Overlapping Intervals: "<<endl;
    for(int i=0; i<ans.size(); i++){
        cout<<ans[i][0]<<" "<<ans[i][1]<<endl;
    }
}