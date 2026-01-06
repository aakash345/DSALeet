#include<iostream>
#include<vector>
#include<unordered_map>
#include<unordered_set>
#include<algorithm>
#include <limits.h>
#include<queue>
#include<set>

using namespace std;

struct Rate{
    string from;
    string to;
    double rate;

    Rate (string f, string t, double r){
        from = f;
        to = t;
        rate = r;
    }
};

unordered_map<string, unordered_map<string, double>> buildGraph(vector<Rate>& rates){
    unordered_map<string, unordered_map<string, double>> graph;
    for(int i=0; i<rates.size(); i++){
        string from = rates[i].from;
        string to = rates[i].to;
        double rate = rates[i].rate;
        graph[from][to] = rate;
        graph[to][from] = 1.0/rate;
    }

    return graph;
}

void dfs(unordered_map<string, unordered_map<string, double>>& graph, unordered_set<string>& visited, string src, string dest, double& ans, double& temp){
    if(visited.find(src)!=visited.end()){
        return;
    }
    visited.insert(src);
    if(src==dest){
        ans = temp;
        return;
    }

    for(auto it: graph[src]){
        double temp1 = temp*it.second;
        dfs(graph, visited, it.first, dest, ans, temp1);
    }
}


void search(vector<Rate>& rates, string src, string dest){
    unordered_map<string, unordered_map<string, double>> graph = buildGraph(rates);
    double finalsAns = -1.0;
    if(graph.find(src)==graph.end() || graph.find(dest)==graph.end()){
        finalsAns = -1.0;
    } else{
        unordered_set<string> visited;
        double ans = -1, temp=1.0;
        dfs(graph, visited, src, dest, ans, temp);
        finalsAns = ans;
    }


    cout<<finalsAns<<endl;
}

int main(){
    vector<Rate> rates;
    rates.push_back(Rate("USD", "JPY", 110.0));
    rates.push_back(Rate("USD", "AUD", 1.45));
    rates.push_back(Rate("JPY", "GBP", 0.0070));

    search(rates, "GBP", "AUD");
}