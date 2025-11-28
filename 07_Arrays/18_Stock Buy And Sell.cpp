/*Problem Statement: You are given an array of prices where prices[i] 
is the price of a given stock on an ith day.

You want to maximize your profit by choosing a single day to buy one stock
 and choosing a different day in the future to sell that stock.
 Return the maximum profit you can achieve from this transaction.
  If you cannot achieve any profit, return 0.*/


/* Input:
 prices = [7,1,5,3,6,4]
Output:
 5
Explanation:
 Buy on day 2 (price = 1) and 
sell on day 5 (price = 6), profit = 6-1 = 5.*/


# include<bits/stdc++.h>
using namespace std;

int Stock(vector<int> &arr){
    int profit=0;
    int n = arr.size();
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[j]>arr[i]){
                profit = max(profit,arr[j]-arr[i]);
            }
        }
    }
    return profit;

}

int Max_Profit_Optimal(vector<int> &arr){
    int profit=0;
    int n = arr.size();
    int min = arr[0];

    for(int i=1;i<n;i++){
        profit = max (profit,arr[i]-min);
        if(arr[i]<min) min = arr[i];
    }
    return profit;

}

int main() {
    vector<int> arr = {1,6,5,4,2,7};
    int maxPro = Stock(arr);
    cout << "Max profit is: " << maxPro << endl;

    int maxPro1 = Max_Profit_Optimal(arr);
    cout << "Max profit is: " << maxPro1 << endl;
}
