#include<bits/stdc++.h>
using namespace std;

class Solution {
    private:
    void find_combination(int index , int target , vector<int>&ds , vector<vector<int>>&ans , vector<int>&arr){
        if(target == 0){
            ans.push_back(ds);
            return;
        }
        for(int i= index ;i<arr.size();i++){
            // avoid same/repeated combination
            if(i > index and arr[i] == arr[i-1]) continue;
            // if the target is smaller than the current value then leave it
            if(arr[i] > target) break;

            ds.push_back(arr[i]);
            find_combination(i + 1 , target - arr[i] , ds , ans , arr);
            ds.pop_back();
        }
    }
    
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<int>ds;
        vector<vector<int>>ans;
        int index = 0 ;
        find_combination(index , target , ds , ans , candidates);
        return ans;
    }
};

int main(){
    Solution sol;
    vector<int>arr = {1, 1,2,2,1};
    int target = 4;
    vector<vector<int>> result = sol.combinationSum2(arr, target);

    for(auto combination:result){
        for(auto element : combination){
            cout<<element<<" ";
        }
        cout<<endl;
    }
    return 0;
}