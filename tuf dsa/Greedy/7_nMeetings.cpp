#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

class Data{
    public:
    int start;
    int end;
    int pos;
};

bool comparator(Data m1, Data m2){
    return m1.end<m2.end;
}

vector<int> nMeetings(vector<int>& start, vector<int>& end){
    int n = start.size();
    vector<Data> arr(n);
    for(int i=0; i<n; i++){
        arr[i].start = start[i];
        arr[i].end = end[i];
        arr[i].pos = i;
    }
    sort(arr.begin(), arr.end(), comparator);

    vector<int> res;
    res.push_back(arr[0].pos);
    int freeTime = arr[0].end;
    int cnt = 1;
    for(int i=1; i<n; i++){
        if(arr[i].start>freeTime){
            cnt++;
            res.push_back(arr[i].pos);
            freeTime = arr[i].end;
        }
    }
    return res;
}

int main(){
    vector<int> start = {0,3,1,5,5,8};
    vector<int> end = {5,4,2,9,7,9};
    vector<int> res = nMeetings(start, end);
    cout<<"Order of rooms available for meetings: "<<endl;
    for(auto it: res){
        cout<<it<<" ";
    }
}