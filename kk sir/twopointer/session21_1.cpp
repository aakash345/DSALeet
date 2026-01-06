#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>
#include<math.h>
using namespace std;
typedef long long int ll;

ll count(vector<int>b ,ll n,ll k){
    ll i = 1 ;
    ll j = 1 ;
    ll r = 0 ;
    unordered_map <ll,ll> kk ;
    kk[b[1]]++;
    while(j<=n){

        ll v = kk.size();
        if(v<=k){
            ll l = abs(i-j) + 1  ;
            r = r + l ;
            //cout<<j<<" ";
            //cout<<l;
            //cout<<'\n';
            j++;
            kk[b[j]]++;
        }
        else{
            kk[b[i]]--;
            if(kk[b[i]]==0){
                kk.erase(b[i]);
            }
            i++;
        }
    }
    return r ;
}


int main() {

    ll n = 4;
    vector<int>b = {0,1,2,2,1};

    //cout<<count(b,n,3);
    //cout<<'\n';
    ll v;

    ll tot = n*(n+1)/2;
    if(tot%2==0){
        v = tot/2 ;
    }
    else{
        v = tot/2 + 1 ;
    }

    ll r = 0 ;
    ll low = 1 ;
    ll high = n ; ll k = 0 ;
    while(low<=high && k==0){
        ll mid = (low + high)/2;

        if(mid==1){
            r = 1 ;
            k = 1 ;
        }
        cout<<count(b,n,mid-1)<<" "<<count(b,n,mid)<<" "<<count(b,n,mid+1)<<endl;
        if(count(b,n,mid)<v && count(b,n,mid+1)>=v){
            r = mid + 1 ;
            k = 1 ;
        }
        else if(count(b,n,mid)>=v && count(b,n,mid-1)>=v){
            high = mid - 1 ;
        }

        if(count(b,n,mid)<v && count(b,n,mid+1)<v){
            low = mid + 1 ;
        }



    }
    cout<<" ";
    cout<<r;


    return 0 ;
}