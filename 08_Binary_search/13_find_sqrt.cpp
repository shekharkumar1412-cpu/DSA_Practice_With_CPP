/*Problem Statement: You are given a positive integer n. 
Your task is to find and return its square root. 
If ‘n’ is not a perfect square, 
then return the floor value of 'sqrt(n)'.*/



#include <bits/stdc++.h>
using namespace std;

// approach 1 using linear search from 1


// using sqrt(n) function


// approach 3 using binary search 

long long int floorSqrt(long long int n) {
    // Your code goes here
    long long low = 0;
    long long high = n;
        
    long long ans = 0;
    while(low <= high){
        long long mid = (low + high ) /2;
            
        long long val = mid * mid;
            
        if(val <= n){
            ans = mid;
            low = mid + 1;
        }
        else high = mid -1;
    }
    return ans;
    }

int main()
{
    int n = 28;
    long long ans = floorSqrt(n);
    cout << "The floor of square root of " << n
         << " is: " << ans << "\n";
    return 0;
}
