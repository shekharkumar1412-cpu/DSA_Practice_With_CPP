/*Problem Statement: Given an integer array arr of size N, 
sorted in ascending order (with distinct values). 
Now the array is rotated between 1 to N times which is unknown. 
Find the minimum element in the array. */


#include <bits/stdc++.h>
using namespace std;

int findKRotation(vector<int> &arr){
    // Write your code here.
    int n = arr.size();
    int low = 0;
    int high = n-1;
    int min_ans = INT_MAX;
    int min_ans_ind = 0;

    while(low <= high){
        int mid = low + (high - low)/2;
        
        //search space is already sorted
        //then arr[low] will always be
        //the minimum in that search space:
        if (arr[low] <= arr[high]) {
            if(min_ans > arr[low]){
                min_ans = arr[low];
                min_ans_ind = low;
                break;
            }
            
        }


        if(arr[low] <= arr[mid]){
            // if left subarray is sorted update the minimum value
            if(min_ans > arr[low]){
                min_ans = arr[low];
                min_ans_ind = low;
            }

            // eliminate the left subarray
            low = mid +1;
        }
        else {
            //if right subarray  is sorted update minimum value
            if(min_ans > arr[mid]){
                min_ans = arr[mid];
                min_ans_ind = mid;
                
            }
            // Eliminate right half:
            high = mid -1;
        }
    }
    return min_ans_ind;


}    

int main()
{
    vector<int> arr = {21 ,27 ,30 ,38 ,39, 46 ,11, 12, 15 ,19 };
    int ans = findKRotation(arr);
    cout << "The minimum element is: " << ans << "\n";
    return 0;
}
