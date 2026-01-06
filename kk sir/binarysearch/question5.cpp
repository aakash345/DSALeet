
#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
#include <limits.h>

using namespace std;

double eps=1e-8;
//calculating m^n and checking it with search element
bool lessThanEqual (double m, int n, double a) {
    double res= 1;
    while (n > 0) {
        if (n % 2 == 1) { //if odd, then multiply res and decrement n
             res *= m;
             n--;
        } else {            // if even, then divide n by 2 and multiply m
              n /= 2;
              m *= m;
        }
    }
    return (res <= a);
}
bool lessThanEqual2 (double m, int n, double a) {
    double res = 1;
    while(n>0){
        res = res*m;
        n--;
    }
    return (res<=a);
}

double NthRoot(int n, int a)
{
    double start=1,end=a;
    while(end-start>eps){
        double mid=(start+end)/2.0;  //mid can be in decimal
        if(lessThanEqual2(mid,n,a)){ //classic BS, a is search element
            start=mid;
        }
        else {
            end=mid;
        }
    }
 return start;
}

int main() {
    cout<<NthRoot(4,81)<<endl;
}