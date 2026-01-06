//Alien Dictionary
#include<iostream>
#include<vector>
#include<queue>
#include<set>
#include<algorithm>
#include<string>

using namespace std;

vector<int> topoSort(vector<vector<int>>& adjList){
    int n = adjList.size();
    vector<int> visited(n,0);
    queue<int> que;
    vector<int> indegree(n,0);
    for(int i=0; i<n; i++){
        for(auto it: adjList[i]){
            indegree[it]++;
        }
    }
    for(int i=0; i<n; i++){
        if(indegree[i]==0){
            que.push(i);
        }
    }
    vector<int> res;
    //BFS
    while(!que.empty()){
        int node = que.front();
        que.pop();
        res.push_back(node);
        for(auto it: adjList[node]){
            indegree[it]--;
            if(indegree[it]==0){
                que.push(it);
            }
        }
    }
    if(res.size()!=n){ //edge case 2 for no oreder
        return {};
    }
    return res;
}

string findOrder(vector<string>& dictionary, int n, int noOfNodes){
    vector<vector<int>> adjList(noOfNodes);
    //storing relations between strings
    for(int i=0;i<n-1;i++){
        string s1 = dictionary[i];
        string s2 = dictionary[i+1];
        int len = min(s1.size(),s2.size());
        bool found = false;
        for(int j=0; j<len; j++){
            if(s1[j]!=s2[j]){   //find first difference between s1 and s2
                adjList[s1[j]-'a'].push_back(s2[j]-'a');
                found = true;
                break;
            }
        }
        if(s1.size()>s2.size() && !found){  //edge case 1 for no order
            return "";
        }
    }
    //Finding linear ordering
    vector<int> res = topoSort(adjList);
    string ans = "";
    for(auto it: res){
        ans+= char(it+'a');
    }
    return ans;
}

int main(){
    vector<string> dictionary = {"baa","abcd","abca","cab","cad"};
    int k = 5;
    int n = dictionary.size();
    string res = findOrder(dictionary,n,k);
    cout<<"Alien Dictionary Order: "<<res<<endl;
}