// A number n is called a factorial number if it is 
//the factorial of a positive integer.
// For example, the first few factorial numbers are 1, 2, 6, 24, 120,
//Given a number n, the task is to return the
//list/vector of the factorial numbers smaller than or equal to n.


#include<bits/stdc++.h>
using namespace std;

    long long find_factorial(long long n){
        if(n==1) return 1;
        
        return(n*find_factorial(n-1));
    }
    vector<long long> factorialNumbers(long long n) {
        // Write Your Code here
        vector<long long>res;
        for(int i=1;i<=n;i++){
            long long tem = find_factorial(i);
            if(tem>n)   break;
            else res.push_back(tem);
        }
        return(res);       
        }

int main(){
    int n;
    cin>>n;
    vector<long long > ans = factorialNumbers(n);
    for(auto it:ans){
        cout<<it<<' ';
}
}