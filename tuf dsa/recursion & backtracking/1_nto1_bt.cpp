#include<iostream>
#include<queue>
using namespace std;
//Print 1 to N using backtracking
void solve_1ton(int n, int i){
    if(i<1){
        return;
    }
    solve_1ton(n,i-1);
    cout<<i<<endl;
    return;
}
//Print N to 1 using backtracking
void solve_nto1(int n, int i){
    if(i>n){
        return;
    }
    solve_nto1(n,i+1);
    cout<<i<<endl;
    return;
}
int main(){
    int N = 5;
    int i = 1;
    solve_1ton(N,N);
    cout<<endl;
    solve_nto1(N,i);
}