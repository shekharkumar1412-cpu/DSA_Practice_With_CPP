/*Problem Statement: Given an array of N integers. 
Every number in the array except one appears twice. 
Find the single number in the array.*/


#include <bits/stdc++.h>
using namespace std;


//linear search
int singleNonDuplicateLS(vector<int>& arr) {
    int n = arr.size(); //size of the array.
    if (n == 1) return arr[0];

    for (int i = 0; i < n; i++) {

        //Check for first index:
        if (i == 0) {
            if (arr[i] != arr[i + 1])
                return arr[i];
        }
        //Check for last index:
        else if (i == n - 1) {
            if (arr[i] != arr[i - 1])
                return arr[i];
        }
        else {
            if (arr[i] != arr[i - 1] && arr[i] != arr[i + 1])
                return arr[i];
        }
    }

    // dummy return statement:
    return -1;
}





// using XOR operation ------> O(n)
// xor(a,a)= 0 and xor(a,0)= a
int singleNonDuplicateXOR(vector<int>& arr) {
    int n = arr.size(); //size of the array.
    int ans = 0;
    // XOR all the elements:
    for (int i = 0; i < n; i++) {
        ans = ans ^ arr[i];
    }
    return ans;
}


// using binary search
int singleNonDuplicate(vector<int>& arr) {

    int n = arr.size();

    //Edge cases:
    if (n == 1) return arr[0];
    if (arr[0] != arr[1]) return arr[0];
    if (arr[n - 1] != arr[n - 2]) return arr[n - 1];

    int low = 1 ;
    int high = n-2;

    int ans = -1; //if doesn't exists
    while(low <= high){
        int mid = low + (high-low)/2;


        //if arr[ mid ] is the single element 
        if(arr[mid] != arr[mid+1] and arr[mid] != arr[mid-1]){
            return arr[mid];
        }
        if(( mid % 2 == 0 and arr[mid] != arr[mid-1]) || (mid % 2 == 1 and arr[mid]==arr[mid-1])){
            //eliminate the left subarray as we are in left part and element on right part
            low = mid+1;
        }
        else{
            // we are in right part and element in left part
            high = mid -1;
        }

    }
    return ans;
}

int main()
{
    vector<int> arr = {1, 1, 2, 2, 3, 3, 4,4, 5, 6, 6};
    int ans = singleNonDuplicate(arr);
    cout << "The single element is: " << ans << "\n";
    return 0;
}

