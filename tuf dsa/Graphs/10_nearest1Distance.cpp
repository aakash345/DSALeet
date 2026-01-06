//Distance of nearest cell having 1
//Reverse (leetcode): distance of nearest cell having 0
#include<iostream>
#include<vector>
#include<queue>

using namespace std;

vector<vector<int>> nearest1Distance(vector<vector<int>>& grid){
    int n = grid.size();
    int m = grid[0].size();
    vector<vector<int>> visited(n, vector<int>(m,0));
    vector<vector<int>> distanceMat(n, vector<int>(m,0));
    queue<pair<pair<int,int>,int>> que;
    //Initially pushing all 1 nodes
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(grid[i][j]==1){
                que.push({{i,j},0});
                visited[i][j] = 1;
            }
        }
    }

    vector<int> delrow = {-1,0,1,0};
    vector<int> delcol = {0,1,0,-1};

    while(!que.empty()){
        int row = que.front().first.first;
        int col = que.front().first.second;
        int currDist = que.front().second;
        que.pop();
        //updating node distance in distanceMatrix
        distanceMat[row][col] = currDist;
        for(int i=0; i<4; i++){
            int nrow = row + delrow[i];
            int ncol = col + delcol[i];
            if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && !visited[nrow][ncol]){
                que.push({{nrow,ncol},currDist+1});
                visited[nrow][ncol] = 1;
            }
        }
    }

    return distanceMat;

}

int main(){
    vector<vector<int>> grid = {
                                    {0,0,0},
                                    {0,1,0},
                                    {1,0,1}
                                };
    vector<vector<int>> res = nearest1Distance(grid);
    cout<<"Distance of nearest cell having 1: "<<endl;
    for(auto it:res){
        for(auto it2: it){
            cout<<it2<<" ";
        }
        cout<<endl;
    }
}