#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

vector<vector<int>> insertInterval(vector<vector<int>>& intervals, vector<int> newInterval){
    int n = intervals.size();
    int i = 0;
    vector<vector<int>> res;
    //left: non overlapping before
    while(i<n && intervals[i][1]<newInterval[0]){
        res.push_back(intervals[i]);
        i++;
    }

    //middle: overlapping or newInterval before current(non-overlapping)
    while(i<n && intervals[i][0]<=newInterval[1]){   //overlapping interval
        newInterval[0] = min(intervals[i][0], newInterval[0]);
        newInterval[1] = max(intervals[i][1], newInterval[1]);
        i++;
    }
    res.push_back(newInterval);
    //right: non overlapping after
    while(i<n){
        res.push_back(intervals[i]);
        i++;
    }
    return res;
}

int main(){
    vector<vector<int>> intervals = {{1,2},{3,4},{5,7},{8,10},{12,16}};
    vector<int> newInterval = {6,8};
    vector<vector<int>> res = insertInterval(intervals, newInterval);
    cout<<"New non-overlapping intervals: "<<endl;
    for(auto it: res){
        cout<<it[0]<<" "<<it[1]<<endl;
    }
}