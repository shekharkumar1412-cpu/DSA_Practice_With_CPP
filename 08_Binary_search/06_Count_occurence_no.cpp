/*Problem Statement: You are given a sorted array containing N integers and a number X,
 you have to find the occurrences of X in the given array.*/

#include<bits/stdc++.h>
using namespace std;



// approach 1 using linear search
int count(vector<int>& arr, int n, int x) {
    int cnt = 0;
    for (int i = 0; i < n; i++) {

        // counting the occurrences:
        if (arr[i] == x) cnt++;
    }
    return cnt;
}



// approach 2 using binary search

// ans = last occurenece - first occurence + 1


int last_Occurence(vector<int>arr , int n , int key){
    int low = 0;
    int high = n-1;
    int res = -1;
    while(low <= high){
        int mid = low + (high - low)/2;

        if(arr[mid]== key){
            res = mid;

            // search in right subarray for further checking
            low = mid+1;
        }
        else if (arr[mid]< key){
            // search in right subarray
            low = mid+1;
        }
        else{
            // search in left subarray
            high = mid -1;
        }   
    }
    return res;
}
int first_Occurence(vector<int>arr , int n , int key){
    int low = 0;
    int high = n-1;
    int res = -1;
    while(low <= high){
        int mid = low + (high - low)/2;

        if(arr[mid]== key){
            res = mid;

            // search in right subarray for further checking
            high = mid-1;
        }
        else if (arr[mid]< key){
            // search in right subarray
            low = mid+1;
        }
        else{
            // search in left subarray
            high = mid -1;
        }
    }
    return res;
}
        
int countBS(vector<int>nums , int n , int x){
    int target = x;
    int first = first_Occurence(nums , n , target);
    int last = last_Occurence(nums , n , target);

    if(first == -1 ) return 0;
    else return(last - first +1);


}


int main()
{
    vector<int> arr =  {2, 4, 6,6,6,6,6, 8, 8, 8, 11, 13};
    int n = arr.size();
    int x = 6;
    int ans = count(arr, n, x);
    cout << "Using LS The number of occurrences of " <<x<<" is: "
         << ans << "\n";


    cout<<"Using BS number of occurence of "<<x<<" is:"<<countBS(arr , n , x);
    return 0;
}

