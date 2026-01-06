#include<iostream>
#include<queue>
#include<math.h>
using namespace std;
void solve(int s, int d, int h, int n, int& steps){
    steps++;
    if(n==1){
        cout<<"Moving disk "<<n<<" from "<<s<<" to "<<d<<endl;
        return;
    }
    solve(s,h,d,n-1,steps);
    cout<<"Moving disk "<<n<<" from "<<s<<" to "<<d<<endl;
    solve(h,d,s,n-1,steps);
    return;
}

//1 is source, 2 is helper, 3 is destination, n is no of plates

int main(){
    int s,h,d,n;
    s = 1;
    h = 2;
    d = 3;
    n = 3;
    int steps = 0;
    solve(s,d,h,n,steps);
    cout<<"No of steps taken: "<<steps<<endl;
}