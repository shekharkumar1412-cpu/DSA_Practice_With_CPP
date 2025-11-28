/*Problem Statement: Given an array of integers arr[] and an integer target.

1st variant: Return YES if there exist two numbers such that their sum is equal
 to the target. Otherwise, return NO.

2nd variant: Return indices of the two numbers such that their sum is 
equal to the target. Otherwise, we will return {-1, -1}.*/

#include <bits/stdc++.h>
using namespace std;

/*using brute force method*/
string twoSum_1(int n,vector<int>nums,int k){

    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(nums[i]+nums[j] == k ) return "Yes";
        }

    }
    return "No";
}

vector<int> twoSum_2(int n,vector<int>nums,int k){   
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(nums[i]+nums[j] == k ) {
                return {i,j};
            }
        }

    }
    return {-1,-1};
}




// optimal approach using two pointers
// first sort the array then use two pointer
string twoSum_1_optimal(int n,vector<int>nums,int k){
    sort(nums.begin(),nums.end());
    int left =0;
    int right = n-1;

    while(left < right){

        if(nums[left]+nums[right] == k) return "Yes";

        // since array is sorted and sum is less than k we need to run the left pointer forward
        else if(nums[left]+nums[right]<k){
            left++;
        }
        else{
            right--;
        }
    }
    return "NO";
}




// using map defining functions for both version

string twoSum_1_map(int n,vector<int>nums,int k){
    unordered_map<int,int>mp;
    for(int i=0;i<n;i++){
        int num = nums[i];
        int more_req = k - num;

        if(mp.find(more_req) != mp.end()) return "Yes";
        mp[num]=i;
    }
    return "NO";
}

vector<int> twoSum(int n, vector<int> &arr, int target) {
    unordered_map<int, int> mpp;
    for (int i = 0; i < n; i++) {
        int num = arr[i];
        int moreNeeded = target - num;
        if (mpp.find(moreNeeded) != mpp.end()) {
            return {mpp[moreNeeded], i};
        }
        mpp[num] = i;
    }
    return { -1, -1};
}



int main()
{
    int n = 5;
    vector<int> arr = {2, 6, 5, 8, 11};
    int target = 19;

/*using the brute force method*/

    string res = twoSum_1(n, arr, target);
    cout << "This is the answer for variant 1: " << res << endl;

    vector<int> ans = twoSum_2(n, arr, target);
    cout << "This is the answer for variant 2: [" << ans[0] << ", "
         << ans[1] << "]" << endl;



/*using the optimal approch two pointers*/
    string res1 = twoSum_1_optimal(n, arr, target);
    cout << "This is the answer for variant 1: " << res1 << endl;


// using the map version 

    string res2 = twoSum_1_map(n, arr, target);
    cout << "This is the answer for variant 1: " << res1 << endl;
    
    vector<int> ans2 = twoSum_2(n, arr, target);
    cout << "This is the answer for variant 2: [" << ans2[0] << ", "
         << ans2[1] << "]" << endl;

    return 0;
}