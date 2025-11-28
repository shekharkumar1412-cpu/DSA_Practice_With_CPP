// Given an array and a sum k, we need to print the length of 
// the longest subarray that sums to k.

#include <bits/stdc++.h>
using namespace std;

int getLongestSubarray(vector<int>& a, long long k) {
    int n=a.size();
    int len =0;


    // start index
    for(int i=0;i<n;i++){
        int sum=0;
        for(int j=i;j<n;j++){
            // add the current element to the subarray a[i...j-1]:
            sum+=a[j];
            if(sum == k){
                len=max(len, j - i + 1);
            }
        }
    }
    return len;
}



int getLongestSubarray_using_hashMap(vector<int> &a ,long long k){

    // declaring hash map
    map<long long,int>preSum;

    // declaring variables named sum and max_len 
    long long sum =0;
    int max_len =0;


    for(int i=0;i<a.size();i++){
        sum+=a[i];

        if(sum == k){
            // since index of array starts from 0
            max_len = max(max_len, i+1);
        }

        // Getting the sum of the elements of the remaining elements
        // after once we find the sum = k

        int remaining_sum = sum -k;

        // if remaining sum exists in map i.e if we find then it should never 
        // return end() pointer as in case of absency of that element end() is returned

        if(preSum.find(remaining_sum) != preSum.end()){

            // len will be the current index - index of the remaining sum
            int len = i - preSum[remaining_sum];
            max_len = max(max_len, len);
        }
        // sum is the key and index is the value here which is getting stored

        // basically we are storing the sum of all possible subarray and 
        // their index s.t number staring from index 0 is always there
        // i.e increasing the size of the subarray by at each step

        // if there is zeros as well then first check if there exists any index for which 
        // sum is same as current sum if Yes then dont put it in map
        if(preSum.find(remaining_sum) == preSum.end()){
            preSum[sum] = i;
        }
    }

    return max_len;
}
int main()
{
    vector<int> a = {2, 3, 5,0,0,0,0,-1, 1, 9};
    long long k = 10;
    int len = getLongestSubarray(a, k);
    cout << "The length of the longest subarray is: " << len << "\n";
    int len1 = getLongestSubarray_using_hashMap(a, k);
    cout << "The length of the longest subarray is: " << len1 << "\n";
    return 0;
}
