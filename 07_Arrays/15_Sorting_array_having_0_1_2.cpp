/*Given an array consisting of only 0s, 1s, and 2s.
 Write a program to in-place sort the array without using inbuilt sort functions. 
 ( Expected: Single pass-O(N) and constant space)*/


#include <bits/stdc++.h>
using namespace std;

                     // Approach 1 Sorting 
/* using Merge_sort or quicksort can be done in O(nlogn) time */


                     // Approach 1 Hashing 
/* step 1 : Hashing ---> O(n) count number of elements and then allot in sucession
   step 2 : Allotment ---> O(n)*/  


void sortArray(vector<int>& arr, int n) {

    int hash[3]={0};
    for(int i=0;i<n;i++)
        hash[arr[i]]++;
    
    for(auto it:hash) cout<<it<<" ";
    cout<<endl;
    for(int i=0;i<hash[0];i++) arr[i]=0;
    for(int i = hash[0];i<hash[1]+hash[0];i++) arr[i]=1;
    for(int i =hash[1]+hash[0];i<hash[1]+hash[0]+hash[2];i++) arr[i]=2;


}

/* Variant of Dutch National flag algorithm. 
containds three poinetrs
arr[0….low-1] contains 0. [Extreme left part]
arr[low….mid-1] contains 1.
arr[high+1….n-1] contains 2. [Extreme right part], n = size of the array
*/

void sortArray_three_pointers(vector<int>& arr, int n) {

    // three pointers
    int low =0;
    int mid=0;
    int high=n-1;

    while(mid <=high){
        if(arr[mid]==0){
            swap(arr[low],arr[mid]);
            low++;
            mid++;
        }
        else if(arr[mid]==1) mid++;

        else{
            swap(arr[mid],arr[high]);
            high--;
        }
    }
}

int main()
{
    int n = 12;
    vector<int> arr = {0,0,0,0,0,1,1, 2, 1, 2, 0, 1};
    sortArray_three_pointers(arr, n);
    cout << "After sorting:" << endl;
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}
