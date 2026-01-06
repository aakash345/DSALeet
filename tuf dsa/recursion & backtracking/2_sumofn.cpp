#include<iostream>
#include<queue>
using namespace std;
//Parameterised: sum from N to 1
void solve(int i, int sum){
    if(i<1){
        cout<<sum<<endl;
        return;
    }
    solve(i-1, sum+i);
    return;
}
//Functional(useful in dp): sum from 1 to N
int solve2(int n){
    if(n<1){
        return 0;
    }
    return n + solve2(n-1);
}

int factorial(int n){
    if(n<=1){
        return 1;
    }
    return n*factorial(n-1);
}
int main(){
    int n = 3;
    int sum = 0;
    solve(n,sum);
    cout<<solve2(n)<<endl;
    cout<<"Factorial: "<<factorial(4)<<endl;
}