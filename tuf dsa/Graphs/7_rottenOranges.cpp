#include<iostream>
#include<vector>
#include<queue>

using namespace std;

int timeToRotOranges(vector<vector<int>>& grid){
    int tm = 0;
    int n = grid.size();
    int m = grid[0].size();
    vector<vector<int>> visited(n, vector<int>(m,0));
    queue<pair<pair<int,int>,int>> que;     //{{x,y},tm}

    //Store all initial rotten oranges in queue
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j]==2){
                que.push({{i,j},0});
                visited[i][j] = 1;
            }
        }
    }

    vector<int> drow = {-1,0,1,0};
    vector<int> dcol = {0,1,0,-1};

    //BFS
    while(!que.empty()){
        int r = que.front().first.first;
        int c = que.front().first.second;
        int t = que.front().second;
        que.pop();
        tm = max(t,tm);
        for (int i = 0; i < 4; i++) {
            int nrow = r + drow[i];
            int ncol = c + dcol[i];
            if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && grid[nrow][ncol]==1 && !visited[nrow][ncol]){
                que.push({{nrow,ncol},t+1});
                visited[nrow][ncol] = 1;
            }
        }
    }

    //check if there any fresh orange which is not visited
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j]==1 && visited[i][j]==0){
                return -1;
            }
        }
    }
    return tm;
}

int main(){
    vector<vector<int>> grid = {
                                    {0,1,2},
                                    {0,1,1},
                                    {2,1,1}
                                };
    cout<<"Minimum time to rot all fresh oranges: "<<timeToRotOranges(grid)<<endl;
}