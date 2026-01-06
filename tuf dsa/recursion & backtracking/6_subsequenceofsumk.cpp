#include <iostream>
#include <math.h>
#include <queue>
using namespace std;
void allsubsequenceofsumk(vector<int> arr, vector<int> out, int i, int sum, int k)
{
    if (i == arr.size()){
        if (sum == k){
            for (auto it : out){
                cout << it << " ";
            }
            cout << endl;
        }
        return;
    }
    allsubsequenceofsumk(arr, out, i + 1, sum, k);
    out.push_back(arr[i]);
    allsubsequenceofsumk(arr, out, i + 1, sum + arr[i], k);
    return;
}

bool anysubsequenceofsumk(vector<int> arr, vector<int> out, int i, int sum, int k){
    if (i == arr.size()){
        //if condition is satified
        if (sum == k){
            for (auto it : out){
                cout << it << " ";
            }
            cout<<endl;
            return true;
        }
        //if condition is not satified
        return false;
    }
    //Not taken
    if(anysubsequenceofsumk(arr, out, i + 1, sum, k)==true){
        return true;
    }
    //Taken
    out.push_back(arr[i]);
    if(anysubsequenceofsumk(arr, out, i + 1, sum + arr[i], k)==true){
        return true;
    }
    //
    return false;
}

int countsubsequenceofsumk(vector<int> arr, int i, int sum, int k){
    if (i == arr.size()){
        if (sum == k){
            return 1;
        }
        return 0;
    }
    int l = countsubsequenceofsumk(arr, i + 1, sum, k);
    int r = countsubsequenceofsumk(arr, i + 1, sum + arr[i], k);
    return l+r;
}

int main()
{
    vector<int> arr = {1, 2, 1};
    int k = 2;
    vector<int> out;
    allsubsequenceofsumk(arr, out, 0, 0, k);
    cout<<"Any: "<<endl;
    anysubsequenceofsumk(arr, out, 0, 0, k);
    cout<<"Count: "<<endl;
    cout<<countsubsequenceofsumk(arr, 0, 0, k)<<endl;;
}