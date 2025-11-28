/*Problem Statement: Given an array of N integers, your task is to find unique quads 
that add up to give a target value. In short, you need to return an array of all the unique quadruplets
 [arr[a], arr[b], arr[c], arr[d]] such that their sum is equal to a given target.*/



#include <bits/stdc++.h>
using namespace std;

 /* Brute Force Approach ----------->  O(N^4)* 
 similar for 3 sum problem use three loop rather than four loop*/


vector<vector<int>> fourSum(vector<int>& nums, int target) {
    int n = nums.size();

    // # set always stores unique elements
    set<vector<int>> st;


    for(int i =0;i<n;i++){
        for(int j=i+1;j<n;j++){
            for(int k=j+1;k<n;k++){
                for(int l = k+1;k<n;k++){
                    long long sum = nums[i]+nums[j];

                    sum+=nums[k];
                    sum+=nums[l];

                    if(sum == target){
                        vector<int>temp = {nums[i], nums[j], nums[k], nums[l]};
                        sort(temp.begin(),temp.end());
                        st.insert(temp);
                    }
                }
                
            }
        }
    }
    //copied all instances of set into a vector to return it
    vector<vector<int>> ans(st.begin(), st.end());
    return ans;
}



/*Better Approach using 3 loop and hashset O(N^3 * logN)

Similarly for 3 sum problem use 2 loop and hashset declared just before just loop*/

vector<vector<int>> fourSumBetter(vector<int>& nums, int target) {
    int n = nums.size(); //size of the array
    set<vector<int>> st;

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            set<long long> hashset;
            for (int k = j + 1; k < n; k++) {
                long long sum = nums[i] + nums[j];
                sum+=nums[k];

                long long remaining = target - sum;

                if(hashset.find(remaining) !=  hashset.end()){
                    vector<int>temp = {nums[i], nums[j], nums[k], int(remaining)};
                    sort(temp.begin(),temp.end());
                    st.insert(temp);
                }
                // put the kth element into the hashset:
                hashset.insert(nums[k]);


            }
        }
    }
    vector<vector<int>> ans(st.begin(), st.end());
    return ans;

}

/*Optimal Approach---> O(N^3)
both the pointers k and l combined can run for approximately N times 
including the operation of skipping duplicates.
*/
vector<vector<int>> fourSumOptimal(vector<int>& nums, int target) {
    int n = nums.size(); //size of the array
    vector<vector<int>> ans;

    // sort the given array:
    sort(nums.begin(), nums.end());

    // fixing first pointer i which will iterate from start to end
    for(int i=0;i<n;i++){
        
        // avoid the duplicates elements of array while moving i:
        if(i>0 and nums[i]==nums[i-1]) continue;
    
        // fixing 2nd pointer j which will iterate from i+1 to end
        for(int j=i+1;j<n;j++){
            
            // avoid the duplicates while moving j:
            if(j>i+1 and nums[j] == nums[j-1]) continue;
            
            // declaring two pointers 
            int left = j+1;
            int right = n-1;


            while(left < right){
                long long sum = nums[i];
                sum += nums[j];
                sum += nums[left];
                sum += nums[right];

                if(sum == target){
                    vector<int> temp = {nums[i], nums[j], nums[left], nums[right]};
                    ans.push_back(temp);
                    left++;
                    right--;
                
                    //skip the duplicates:
                    while (left < right && nums[left] == nums[left - 1]) left++;
                    while (left < right && nums[right] == nums[right + 1]) right--;
                }

                
                else if(sum < target) left++;
                else right--;
            }

        }
    }
    return ans;

}





int main()
{
    vector<int> nums = {4, 3, 3, 4, 4, 2, 1, 2, 1, 1};
    int target = 9;
    vector<vector<int>> ans = fourSumOptimal(nums, target);
    cout << "The quadruplets are: \n";
    for (auto it : ans) {
        cout << "[";
        for (auto ele : it) {
            cout << ele << " ";
        }
        cout << "] ";
    }
    cout << "\n";
    return 0;
}