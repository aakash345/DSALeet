#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

bool comparator(vector<int> job1, vector<int> job2){
    return job1[2]>job2[2];
}

pair<int,int> jobSequencing(vector<int>& deadline, vector<int>& profit){
    int n = deadline.size();
    vector<vector<int>> jobs;    //[id, deadline, profit]
    int maxDeadlineDay = 0;
    for(int i=0; i<n; i++){
        jobs.push_back({i, deadline[i], profit[i]});
        maxDeadlineDay = max(maxDeadlineDay, deadline[i]);
    }
    vector<int> hashmap(maxDeadlineDay+1, -1);

    sort(jobs.begin(), jobs.end(), comparator); //sort on the basis of profit, so that we can perform max profit first at their end days
    int countProfit = 0;
    int cnt = 0;
    for(int i=0; i<jobs.size(); i++){
        int deadlineForJob = jobs[i][1];
        for(int j=deadlineForJob; j>0; j--){
            if(hashmap[j]==-1){
                hashmap[j] = jobs[i][0];
                countProfit += jobs[i][2];
                cnt++;
                break;
            }
        }
    }
    return {cnt, countProfit};
}

int main(){
    vector<int> deadline = {4,1,1,1};
    vector<int> profit = {20,10,40,30};
    auto it = jobSequencing(deadline, profit);
    cout<<"Max Jobs that can be completed within deadline: "<<it.first<<endl;
    cout<<"Max profit by completing those jobs: "<<it.second<<endl;
}