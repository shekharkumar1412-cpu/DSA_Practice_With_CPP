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


/* O(N^3) using three loop to get the sum of each posssibe subarrays*/


int max_sum_1(int arr[],int n){
    int maxi = INT_MIN; // maximum sum
    for(int i=0;i<n;i++){ //start index

        for(int j =i;j<n;j++){  //end index
            int sum=0;
            for(int k=i;k<=j;k++) sum+=arr[k];

            maxi =max(sum,maxi);
        } 
    }
    return maxi;
}


/* O(N^2) using two loop considering sum for each possible subbary*/

int max_sum_2(int arr[],int n){
    int maxi = INT_MIN; // maximum sum
    for(int i=0;i<n;i++){ //start index
        
        int sum=0;
        for(int j =i;j<n;j++){  //end index
            sum+=arr[j];
        
            maxi =max(sum,maxi);
        }
         
    }
    return maxi;
}


// Kadane's Algorithm Optimal solution
int max_sum_3(int arr[],int n){
    int max_sum = INT_MIN;
    int sum=0;
    for(int i =0;i<n;i++){
        sum+=arr[i];

        max_sum = max(sum,max_sum);

        if(sum <0 ) sum=0;
    }
    return max_sum;
}

int main()
{
    int arr[] = { -2, 1, -3, 4, -1, 2, 1, -5, 4};
    int n = sizeof(arr) / sizeof(arr[0]);
    int maxSum = max_sum_1(arr, n);
    cout << "The maximum subarray sum is: " << maxSum << endl;

    int maxSum1 = max_sum_2(arr, n);
    cout << "The maximum subarray sum is: " << maxSum1 << endl;


    int maxSum2 = max_sum_3(arr, n);
    cout << "The maximum subarray sum is: " << maxSum2 << endl;
    return 0;
}