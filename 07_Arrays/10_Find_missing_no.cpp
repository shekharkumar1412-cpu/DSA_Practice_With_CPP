/*Problem Statement: Given an integer N and an array of size N-1 
containing N-1 numbers between 1 to N. 
Find the number(between 1 to N), that is not present in the given array.*/


                            // Approach 1
// search for each number presence using two loops
// outer loop set the number to checked and inner loop search that number in array;
// O(n*n) time complexity


                            // Approach 2
//using hashing store the freq of each number of array --> O(n)
//now check the number for which the freq = 0 in hash array --> O(n)


                            // Approach 3 Optimal 
/*Using the sum of series 
S1=sum of first N numbers
S2 = sum of numbers of elements
S1-S2 gives the absent number
*/ 

#include<bits/stdc++.h>
using namespace std;

int missingNumber(vector<int> arr,int n){
    int S1= (n*(n+1))/2;

    int S2=0;
    for(int i=0;i<n;i++){
        S2+=arr[i];
    }
    cout<<S1<<" "<<S2;
    int res=S1-S2;
    return res;
}

int main()
{
    int N = 5;
    vector<int> a = {1, 2, 4, 5};
    int ans = missingNumber(a, N);
    cout << "\nThe missing number is: " << ans << endl;
    return 0;
}