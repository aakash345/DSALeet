//Less line of code - same logic
#include<iostream>
#include<queue>
using namespace std;
//D L R U : lexicographically
void solve(int row, int col, vector<vector<int>>&paths, vector<vector<int>>&visited, string op, int n, vector<int>di, vector<int>dj){
    if(row==n-1 && col==n-1){
        for(auto it:op){
            cout<<it<<" ";
        }
        cout<<endl;
        return;
    }
    //downward
    string dir = "DLRU";
    for(int idx=0;idx<n;idx++){
        int nexti = row + di[idx];
        int nextj = col + dj[idx];
        if(nexti>=0 && nextj>=0 && nextj<n && nexti<n && !visited[nexti][nextj] && paths[nexti][nextj]==1){
            visited[nexti][nextj]=1;
            solve(nexti,nextj,paths,visited,op+dir[idx],n,di,dj);
            visited[nexti][nextj]=0;
        }
    }
}
int main(){
    vector<vector<int>>paths = {
        {1,0,0,0},
        {1,1,0,1},
        {1,1,0,0},
        {0,1,1,1}
    };
    int n=4;
    vector<vector<int>>visited(n,vector<int>(n,0));  //remember
    //down:(row+1,col)  left:(row,col-1)    right:(row,col+1)   up:(row-1,col)
    vector<int>di = {+1,0,0,-1};
    vector<int>dj = {0,-1,+1,0};
    string op = "";
    if(paths[0][0]==1){
        solve(0,0,paths,visited,op,n,di,dj);
    }
    else{
        cout<<"No route possible";
    }

}