#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

long long sjf(vector<int>& bt){
    int n = bt.size();
    int timer = 0;
    int waitingTime = 0;
    sort(bt.begin(), bt.end());
    for(int i=0; i<n; i++){
        waitingTime+= timer;
        timer+= bt[i];
    }
    return waitingTime/n;
}

int main(){
    vector<int> bt = {4,3,7,1,2}; //duration of each ith process
    cout<<"Shortest Job First Average: "<<sjf(bt)<<endl;
}