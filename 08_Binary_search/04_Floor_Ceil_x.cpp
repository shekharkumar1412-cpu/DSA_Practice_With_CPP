/*
The floor of x ---> largest element in the array  smaller than or equal to x.



The ceiling of x--->  smallest element in the array greater than or equal to x.*/


#include<bits/stdc++.h>
using namespace std;

int findFloor(int arr[], int n, int x) {
    int low = 0;
    int high = n-1;

    // in case x is less than the first element of the array  
    int ans = -1;
    while(low <= high){
        int mid = low + (high-low)/2;

        if(arr[mid]<= x){
            // may be a answer
            ans = arr[mid];

            // search in right subarray again to confirm
            low = mid+1;
        }
        else{
            // search in left subarray only
            high = mid-1;
        }
    }
    return ans;
}

int findCeil(int arr[] , int n , int x){
    int low = 0;
    int high = n-1;

    // in case x is greater than the last element of the array  
    int ans = -1;

    while(low <= high){
        int mid = low + (high -low)/2;

        if(arr[mid]>= x){
            // could be answer
            ans = arr[mid];

            // search in left subarray for verify
            high = mid -1;
        }
        else{
            // search in right subarray only
            low = mid +1;
        }
    }
    return ans;
}

pair<int,int> getFloorAndCeil(int arr[] , int n , int x){
    pair<int,int>res;
    res.first = findFloor(arr, n , x);
    res.second = findCeil(arr , n , x);

    return res;
}


int main() {
	int arr[] = {3, 4, 4, 7, 8, 10};
	int n = 6, x = 5;
	pair<int, int> ans = getFloorAndCeil(arr, n, x);
	cout << "The floor and ceil are: " << ans.first
	     << " " << ans.second << endl;
	return 0;
}