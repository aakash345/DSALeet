//PS: Number of pairs whose diff <=K

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#define ll long long

using namespace std;

int main(){

    vector<int> b = {1,2,3,4};
    int n = b.size();
    int k = 2;
    int count = 0;
    sort(b.begin(),b.end());
    for (int i = 0, j = 0; j < n; j++) {
        ll d = b[j] - b[i]; //[i............j]
        while (d>k){
            cout<<b[i]<<" "<<b[j]<<endl;
            i++;
            d = b[j] - b[i];
        }
        count += (j - i + 1);
    }
    cout<<(count-n);
}