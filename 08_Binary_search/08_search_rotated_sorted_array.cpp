/*Problem Statement: Given an integer array arr of size N, sorted in ascending order
 (may contain duplicate values) and a target value k. 
 Now the array is rotated at some pivot point unknown to you. 
 Return True if k is present and otherwise, return False. 

*/

# include<bits/stdc++.h>
using namespace std;

bool search(vector<int>arr , int target){
    int n = arr.size();

    int low = 0;
    int high = n-1;

    while(low <= high){
        int mid = low + (high - low)/2;

        if(arr[mid] == target) return true;

        if(arr[low] == arr[mid]  and arr[mid] == arr[high]){
            low = low+1;
            high = high -1;
            continue;
        }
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

    return false;
}

int main(){
    vector<int>arr = {7, 8, 1, 2, 3, 3, 3, 4, 5, 6};
    int target = 3;
    
    if(search(arr , target)){
        cout<<"The element exists in the given array";
    }
    else
        cout<<"The element doesn't exists in given array";
}