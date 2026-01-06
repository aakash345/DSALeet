#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;

vector<int> isReachableLength(vector<vector<int>> edges, vector<int> closingTime, int n) {
    vector<vector<pair<int, int>>> graph(n);
    for(auto it: edges) {
        int src = it[0], dest = it[1], length = it[2];
        graph[src].push_back({dest, length});
        graph[dest].push_back({src, length});  // since it's undirected
    }

    vector<int> output(n, -1);
    vector<int> minTime(n, INT_MAX);

    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;
    pq.push({0, 0});  // {time, node}
    minTime[0] = 0;

    while(!pq.empty()) {
        auto [currTime, warehouse] = pq.top();
        pq.pop();

        // Skip if we've found a faster way before
        if(currTime > minTime[warehouse]) continue;

        // Check if the warehouse is still open
        if(currTime > closingTime[warehouse]) continue;

        output[warehouse] = currTime;

        for(auto [neighbor, travelTime] : graph[warehouse]) {
            int arrivalTime = currTime + travelTime;
            if(arrivalTime <= closingTime[neighbor] && arrivalTime < minTime[neighbor]) {
                minTime[neighbor] = arrivalTime;
                pq.push({arrivalTime, neighbor});
            }
        }
    }

    return output;
}

int main() {
    int n = 3;
    vector<vector<int>> edges = {{0,1,2},{1,2,1},{0,2,4}};
    vector<int> closingTime = {1,3,5};

    vector<int> res = isReachableLength(edges, closingTime, n);
    for(int val : res) {
        cout << val << " ";
    }
}
