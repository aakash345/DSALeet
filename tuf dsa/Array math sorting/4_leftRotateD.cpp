//Left Rotate the array by 'd' places
// Given an array of N integers and an integer D, left rotate the array by D place.

#include<iostream>
#include<queue>
#include<algorithm>

using namespace std;

void leftRotate(vector<int>& arr, int n, int d){
    if(n==0){
        return;
    }

    d = d%n;

    reverse(arr.begin(), arr.begin()+d);
    reverse(arr.begin()+d, arr.end());
    reverse(arr.begin(), arr.end());

}

int main(){
    int n = 7;
    vector<int> arr = {1, 2, 3, 4, 5, 6, 7};
    int d = 3;

    cout << "Before rotation:" << endl;
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;

    leftRotate(arr, n, d);

    cout << "After rotation:" << endl;
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
}