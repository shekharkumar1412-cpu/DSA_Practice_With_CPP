/*Split Array - Largest Sum

Problem Statement: Given an integer array ‘A’ of size ‘N’ and an integer ‘K'. 
Split the array ‘A’ into ‘K’ non-empty subarrays such that the largest sum 
of any subarray is minimized. 
Your task is to return the minimized largest sum of the split.

A subarray is a contiguous part of the array.

*/

# include<bits/stdc++.h>
using namespace std;

int count_subarray(vector<int>arr , int given_sum ){
    int n = arr.size();
    int sum_subarray =0;
    int n_subarray =1;
    for(int i=0;i<n;i++){
        if(sum_subarray +arr[i] <= given_sum){
            sum_subarray+=arr[i];
        }
        else{
            n_subarray++;
            sum_subarray = arr[i];
        }
    }
    return n_subarray;
}


int largestSubarraySumMinimized(vector<int>arr , int k){
    int maxx = INT_MIN;
    int sum = 0;
    int n = arr.size();
    for(int i=0;i<n;i++){
        maxx = max(maxx , arr[i]);
        sum += arr[i];
    }
    int low = maxx; //since atleast the max the value of the array is to be there 
                    // so that if there a exists a subarray containin that value

    int high = sum; //in case if single patition done

    if(arr.size() < k) return -1;
    for(int given_sum = low ; given_sum <= high ; given_sum++){
        int n_subarray = count_subarray (arr , given_sum );
        if(n_subarray == k){
            return given_sum;
        }
    }
}

int largestSubarraySumMinimized_BS(vector<int> &a, int k) {
    int low = *max_element(a.begin(), a.end());
    int high = accumulate(a.begin(), a.end(), 0);
    //Apply binary search:
    while (low <= high) {
        int mid = (low + high) / 2;
        int partitions = count_subarray(a, mid);
        if (partitions > k) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }
    return low;
}



int main(){
    vector<int> a = {10, 20, 30, 40};
    int k = 2;  //no of partion
    int ans = largestSubarraySumMinimized_BS(a, k);
    cout << "The answer is: " << ans << "\n";
    return 0;
}
