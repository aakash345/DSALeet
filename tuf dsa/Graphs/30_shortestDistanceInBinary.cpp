//Find Shortest Distance in a Binary Maze
#include<iostream>
#include<vector>
#include<queue>
#include<stack>
#include<unordered_set>
#include<algorithm>
#include<climits>
#include<string>

using namespace std;

int shortestDistance(vector<vector<int>>& grid, pair<int,int> src, pair<int,int> dest){
    int n = grid.size();
    int m = grid[0].size();

    if(grid[src.first][src.second]==0){ //edge case
        return -1;
    }
    if(src.first==dest.first && src.second==dest.second){   //edge case
        return 0;
    }

    vector<vector<int>> dist(n, vector<int>(m,INT_MAX));
    dist[src.first][src.second] = 0;

    queue<pair<int,pair<int,int>>> que;
    que.push({0,{src.first,src.second}});

    vector<int> drow = {-1,0,1,0};
    vector<int> dcol = {0,1,0,-1};

    while(!que.empty()){
        int distance = que.front().first;
        int row = que.front().second.first;
        int col = que.front().second.second;
        que.pop();

        for(int i=0;i<4;i++){
            for(int j=0;j<4;j++){
                int nrow = row + drow[i];
                int ncol = col + dcol[i];
                if(nrow>=0 && nrow<=n-1 && ncol>=0 && ncol<=m-1 && grid[nrow][ncol]==1 && distance+1<dist[nrow][ncol]){ //if neigbour node is traversable (i.e =1) && has better distance now
                    if(nrow==dest.first && ncol==dest.second){  //if we reached destination
                        return distance+1;
                    }
                    dist[nrow][ncol] = distance+1;
                    que.push({distance+1,{nrow,ncol}});
                }
            }
        }
    }
    return -1;

}

int main(){
    vector<vector<int>> grid = {
                                {1,1,1,1},
                                {1,1,0,1},
                                {1,1,1,1},
                                {1,1,0,0},
                                {1,0,0,0},
                            };
    pair<int,int> src = {0,1};
    pair<int,int> dest = {2,2};
    cout<<"Shortest Distance to reach Destination in Binary Maze: "<<shortestDistance(grid,src,dest)<<endl;

}