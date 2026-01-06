//PS: Number of subarrays whose count of distinct number <= K

// TWO POINTER APPROACH : USE THE TEMPLATE

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#define ll long long

using namespace std;

int main(){
    vector<int> b = {1,2,3} ;
    ll k = 2;
    ll count = 0;
    ll sum = 0 ;
    unordered_map <ll,ll> g ;
    for (int i = 0, j = 0; j < b.size(); j++) {
        g[b[j]]=g[b[j]]+1;
        ll d = g.size();

        while (d>k){
            g[b[i]] = g[b[i]] - 1;

            if(g[b[i]]==0){
                g.erase(b[i]);
            }
            i++;
            d = g.size();
        }
        count += (j - i + 1); //it will include all subset from i to j
    }
    cout<<count<<endl;

}