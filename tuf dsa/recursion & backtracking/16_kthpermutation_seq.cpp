#include<iostream>
#include<queue>
#include<string>
using namespace std;
void solve(int n, int k, string op){
    vector<int>arr;
    int currless1_fact = 1;
    for(int i=1;i<n;i++){
        currless1_fact = currless1_fact*i;  //intital n=4, fact(n-1) = 6
        arr.push_back(i);               //[1,2,3]
    }
    arr.push_back(n);                  //[1,2,3,4]
    k=k-1;              //0 based indexing
    while(true){
        op = op + to_string(arr[k/currless1_fact]);
        arr.erase(arr.begin()+ k/currless1_fact);
        if(arr.size()==0){
            break;
        }
        k = k % currless1_fact;     //k = 16%6 = 4
        currless1_fact = currless1_fact/arr.size();  //for n-1 i.e 3, fact((n-1)-1) = 2
    }
    cout<<op;
    return;
}
int main(){
    int n=4;
    int k=17;
    string op="";
    solve(n,k,op);
}