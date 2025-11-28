/*Problem Statement: Given an integer array arr of size N, 
sorted in ascending order (with distinct values). 
Now the array is rotated between 1 to N times which is unknown. 
Find the minimum element in the array. */


#include <bits/stdc++.h>
using namespace std;

int findMin(vector<int>& arr) {
    int n = arr.size();
    int low = 0;
    int high = n-1;

    int min_ans = INT_MAX;

    while(low <= high){
        int mid = low + (high - low)/2;
        
        //search space is already sorted
        //then arr[low] will always be
        //the minimum in that search space:
        if (arr[low] <= arr[high]) {
            min_ans = min(min_ans, arr[low]);
            break;
        }


        if(arr[low] <= arr[mid]){
            // if left subarray is sorted update the minimum value
            min_ans = min(min_ans , arr[low]);

            // eliminate the left subarray
            low = mid +1;
        }
        else {
            //if right subarray  is sorted update minimum value
            min_ans = min(min_ans,arr[mid]);

            // Eliminate right half:
            high = mid -1;
        }
    }
    return min_ans;


}

int main()
{
    vector<int> arr = {21 ,27 ,30 ,38 ,39, 46 ,11, 12, 15 ,19 };
    int ans = findMin(arr);
    cout << "The minimum element is: " << ans << "\n";
    return 0;
}
