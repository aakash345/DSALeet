#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

bool comparator(vector<int>& interval1, vector<int>& interval2){
    return interval1[1]<interval2[1];
}
int nonOverlappingIntervals(vector<vector<int>>& intervals){
    int n = intervals.size();
    sort(intervals.begin(), intervals.end(), comparator);
    int cnt=1;
    int freeTime = intervals[0][1];
    for(int i=1; i<n; i++){
        if(intervals[i][0]>=freeTime){
            cnt++;
            freeTime = intervals[i][1];
        }
    }
    return n-cnt;
}

int main(){
    vector<vector<int>> intervals = {{1,2},{2,3},{3,4},{1,3}};  //(start,end)
    cout<<"Minimum Number of Intervals needs to be removed: "<<nonOverlappingIntervals(intervals)<<endl;
}