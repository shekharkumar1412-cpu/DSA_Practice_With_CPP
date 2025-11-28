/*Problem Statement: Given an integer array arr of size N, sorted in ascending order 
(with distinct values) and a target value k. 
Now the array is rotated at some pivot point unknown to you. 
Find the index at which k is present and if k is not present return -1.*/

/*Example 1:
Input Format: arr = [4,5,6,7,0,1,2,3], k = 0
Result: 4
Explanation: Here, the target is 0. We can see that 0 is present in the given rotated sorted array, nums. 
Thus, we get output as 4, which is the index at which 0 is present in the array.*/

# include<bits/stdc++.h>
using namespace std;

int search(vector<int>arr , int n , int target){
    int low = 0;
    int high = n-1;

    while(low <= high){
        int mid = low + (high - low)/2;

        if(arr[mid] == target) return mid;

        // checking if left subarray is sorted 
        if(arr[low] <= arr[mid]){
            //if left subarray is found sorted then checking the existance of the element in
            // left subarray
            if(arr[low] <= target and target <= arr[mid]){
                //if target exists in this subarray then find in left subarray
                high = mid -1;

            }
            else{
                // if target doesn't lies in this left subarray then eliminate this part
                low = mid + 1;
            }
        }
        
        // right subarray is sorted
        else{
            
            // checking if traget lies in sorted right subarray
            if(arr[mid] <= target and arr[high] >=target){

                //if element lies in this half then search in this half
                low = mid + 1;

            }
            else {
                // target doesn't lies in this part eliminate this part 
                high = mid -1;
            }
        }
    }
    return -1;
}

int main()
{
    vector<int> arr = {7, 8, 9, 1, 2, 3, 4, 5, 6};
    int n = 9, k = 8;
    int ans = search(arr, n, k);
    if (ans == -1)
        cout << "Target is not present.\n";
    else
        cout << "The index is: " << ans << "\n";
    return 0;
}

