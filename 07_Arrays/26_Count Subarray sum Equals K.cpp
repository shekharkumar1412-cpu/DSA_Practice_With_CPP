/*Problem Statement: Given an array of integers and an integer k, 
return the total number of subarrays whose sum equals k.*/

#include <bits/stdc++.h>
using namespace std;

int findAllSubarraysWithGivenSum(vector < int > & arr, int k) {
    int n = arr.size();
    int cnt =0;
    int prefixsum=0;

    //hash map
    map<int,int>mpp;        // key ---> prefixsum and vaulue-- count of the subarray

    // # for prefix sum there exists a empty array
    mpp.insert({0,1});


    for(int i=0;i<n;i++){
        prefixsum+=arr[i];

        int remaining_sum=prefixsum-k;

            cnt+=mpp[remaining_sum];
            mpp[prefixsum]+=1;
        }
    
    return cnt;
}


int main()
{
    vector<int> arr = { 1, 2,3,-3,1,1,1, 4,2,-3};
    int k = 6;
    int cnt = findAllSubarraysWithGivenSum(arr, k);
    cout << "The number of subarrays is: " << cnt << "\n";
    return 0;
}
