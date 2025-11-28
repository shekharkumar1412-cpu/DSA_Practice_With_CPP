/*Problem Statement: Given two numbers N and M, 
find the Nth root of M. 
The nth root of a number M is defined as a number X 
when raised to the power N equals M. 
If the 'nth root is not an integer, return -1.*/


#include <bits/stdc++.h>
using namespace std;

#include <bits/stdc++.h>
using namespace std;

// O(log2n)
int func_pow(int i, int power) {
    long long ans = 1;
    long long base = i;
    while (power > 0) {
        if (power % 2) {  // for odd power
            power--;
            ans = ans * base;
        } else {  // for even power
            power /= 2;
            base = base * base;
        }
    }
    return ans;
}

// Brute force O(M * log n)
int Nroot_brute(int n, int m) {
    int base = m;
    int power = n;
    for (int i = 1; i <= base; i++) {  // Start from 1 instead of 0
        long long val = func_pow(i, power);
        if (val == m * 1ll) return i;
        
        // The multiplication by 1ll ensures that the comparison between val and m is performed
        // in the long long range, thus preventing overflow and ensuring the comparison is accurate even when dealing with large numbers.
        else if (val > m * 1ll) break;  // No need to keep searching if val exceeds m
    }
    return -1;  // Return -1 if no integer root is found
}


// using binary search

int func(int mid , int exp , int m){
  long long ans = 1;
  for(int i= 1;i<=exp;i++){
    ans = ans * mid;

    if(ans > m) return 2;
  }
  if(ans == m) return 1; 
  return 0;
}

int NthRoot(int n, int m) {
  // Write your code here.
  int low = 1;
  int high = m;

  while(low <= high){
    int mid = low + (high - low)/2;
    int val = func(mid , n , m);
    if(val == 1 ) return mid;

    else if(val == 0) low = mid+1;

    else high = mid -1;
  }
  return -1;
}

int main()
{
    int m = 28;
    int n = 3;
    int ans = NthRoot(n,m);
    cout << "The floor of nth root of " << m
         << " is: " << ans << "\n";
    return 0;
}