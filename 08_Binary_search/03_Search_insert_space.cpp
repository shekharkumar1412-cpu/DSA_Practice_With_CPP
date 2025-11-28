/*Problem Statement: You are given a sorted array arr of distinct values 
and a target value x.
You need to search for the index of the target value in the array.*/


// simple implement lower bound
#include <bits/stdc++.h>
using namespace std;

int searchInsert(vector<int>& arr, int x) {
    int n=arr.size();
    int low =0;
    int high = n-1;

    int ans = n;

    while(low<= high){
        int mid = low + (high  - low)/2;

        // maybe an answer
        if (arr[mid] >= x) {
            ans = mid;
            //look for smaller index on the left
            high = mid - 1;
        }
        else {
            low = mid + 1; // look on the right
        }
    }
    return ans;
}

int main()
{
    vector<int> arr = {1, 2, 4, 7};
    int x = 6;
    int ind = searchInsert(arr, x);
    cout << "The index is: " << ind << "\n";
    return 0;
}