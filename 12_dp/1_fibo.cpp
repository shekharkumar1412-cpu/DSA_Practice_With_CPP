#include<bits/stdc++.h>
using namespace std;
                        // using dp to reduce the time to linear
// int f(int n , vector<int>&dp){
//     if(n <= 1) return n;
//     if(dp[n] != -1) return dp[n];
    
//     dp[n] = f(n-1 , dp) + f(n-2, dp);
//     return dp[n];
// }


// int main(){
//     int n ;
//     cin>>n;
//     vector<int>dp(n+1,-1);

//     cout<<f(n ,dp);
// }


                    // Tabulation form 

// int main(){
//     int n;
//     cin>>n;
//     vector<int>dp(n+1 , -1);
//     dp[0] = 0;
//     dp[1] = 1;
//     for(int i=2 ;i<=n;i++){
//         dp[i] = dp[i-1] + dp[i-2];

//     }
//     cout<<dp[n];
// }



                    // in linear space

int main(){
    int n;
    cin>>n;
    int prev2 = 0 ;
    int prev = 1;

    for(int i=2;i<=n;i++){
        int curr = prev + prev2;
        prev2 = prev;
        prev = curr;
    }
    if(n == 0) cout<<prev2;
    else cout<<prev;

    return 0;
}