/* Problem Statement: Given an array that contains only 1 and 0 
return the count of maximum consecutive ones in the array.*/


#include <bits/stdc++.h>
using namespace std;

class Solution{
    public:
    int findMaxConsecutiveOnes(vector < int > & nums) {
        int cnt=0;
        int max_count=0;

        for(int i=0;i<nums.size();i++){
            if(nums[i] == 1){
                cnt++;
                if(cnt>max_count) max_count=cnt;
            }
            else cnt=0;
        }
        return max_count;
    }
};

int main() {
  vector < int > nums = { 1, 1, 0, 1, 1, 1,0,1,1};
  Solution obj;
  int ans = obj.findMaxConsecutiveOnes(nums);
  cout << "The maximum  consecutive 1's are " << ans;
  return 0;
}