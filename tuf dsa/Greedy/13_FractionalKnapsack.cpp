// https://leetcode.com/problems/maximum-units-on-a-truck/description/
#include<iostream>
#include<vector>
#include<algorithm>
#include<math.h>

using namespace std;

class Item{
    public:
    int value;
    int weight;
};

bool comparator(Item it1, Item it2){
    return (double)it1.value/it1.weight >= (double)it2.value/it2.weight;
}

double fractionalKnapsack(vector<int>& values, vector<int>& weights, int maxCapacity){
    int n = values.size();
    vector<Item> items(n);
    for(int i=0; i<n; i++){
       items[i].value = values[i];
       items[i].weight = weights[i];
    }
    sort(items.begin(), items.end(), comparator);
    double totalVal = 0;
    for(int i=0; i<n; i++){
        if(items[i].weight<=maxCapacity){
            totalVal+= items[i].value;
            maxCapacity-= items[i].weight;
        }
        else{
            double fractionValue = ((double)items[i].value/(double)items[i].weight)*maxCapacity;
            totalVal+= fractionValue;
            break;
        }
    }
    return totalVal;
}

int main(){
    vector<int> values = {100,60,100,200};
    vector<int> weights = {20,10,50,50};
    int maxCapacity = 90;
    cout<<"Maximum total value: "<<fractionalKnapsack(values, weights, maxCapacity)<<endl;
}