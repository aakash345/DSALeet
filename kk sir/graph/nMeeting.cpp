#include<iostream>
#include<vector>
#include<algorithm>
#include<math.h>

using namespace std;

struct Data{
    int start;
    int end;
    int pos;

    Data(int s, int e, int p){
        start = s;
        end  = e;
        pos = p;
    }
};

bool comp(Data val1, Data val2){
    return val1.end < val2.end;
}

int main(){
    vector<int> start = {1, 3, 0, 5, 8, 5};
    vector<int> end = {2, 4, 6, 7, 9, 9};
    vector<Data> arr ;
    for(int i=0; i<start.size(); i++){
        arr.push_back(Data(start[i], end[i], i));
    }

    sort(arr.begin(),arr.end(), comp);


    int count=1;
    vector<int> pos;
    int freeTime = arr[0].end;
    pos.push_back(arr[0].pos);
    for(int i=1; i<arr.size(); i++){
        if(arr[i].start>freeTime){
            count++;
            freeTime = arr[i].end;
            pos.push_back(arr[i].pos);
        }
    }

   cout<<pos.size();


}