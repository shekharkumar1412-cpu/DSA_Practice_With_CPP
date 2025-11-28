/*Problem Statement: Given an integer array arr, 
find the contiguous subarray (containing at least one number) which
has the largest sum and returns its sum and prints the subarray.*/


/* Example 1:
Input:
 arr = [-2,1,-3,4,-1,2,1,-5,4] 

Output:
 6 

Explanation:
 [4,-1,2,1] has the largest sum = 6. */

 
# include<bits/stdc++.h>
using namespace std;

// Kadane's Algorithm Optimal solution along with printing any one  subarrays
int max_sum_3(int arr[],int n){
    int max_sum = INT_MIN;
    int sum=0;

    int start=0;

    int ans_start =-1;
    int ans_end = -1;

    for(int i =0;i<n;i++){

        if(sum == 0 ) start = i; // start index
        sum+=arr[i];

        if(sum > max_sum){
            max_sum = sum;
            ans_start = start;
            ans_end = i;
        }

        if(sum <0 ) sum=0;


    }
    //printing the subarray:
    cout << "The subarray is: [";
    for (int i = ans_start; i <= ans_end; i++) {
        cout << arr[i] << " ";
    }
    cout << "]\n";
    return max_sum;
}


# include<bits/stdc++.h>
using namespace std;

// Kadane's Algorithm Optimal solution along with printing all the subarray 
int max_sum_3(int arr[],int n){
    int max_sum = INT_MIN;
    int sum=0;

    int start=0;

    multimap<int,pair<int,int>>mp;


    for(int i =0;i<n;i++){

        if(sum == 0 ) start = i; // start index
        sum+=arr[i];

        if(sum >= max_sum){
            max_sum = sum;
            mp.insert({sum,{start,i}});
        }

        if(sum <0 ) sum=0;


    }
    //printing the subarray:
    for (auto it:mp) {
        if(it.first == max_sum){
            cout << "The subarray is: [";
            for(int i=it.second.first ; i <= it.second.second;i++)
                cout << arr[i] << " ";
        }
            cout << "]\n";

    }
    return max_sum;
}

int main()
{
    int arr[] = { -2, 5,1, -7, 4, -1, 2, 1, -5, 4};
    int n = sizeof(arr) / sizeof(arr[0]);



    int maxSum2 = max_sum_3(arr, n);
    cout << "The maximum subarray sum is: " << maxSum2;
    return 0;
}