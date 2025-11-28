#include <bits/stdc++.h>
using namespace std;

// Given a positive integer N., The task is to find the 
// value of Σi from 1 to N F(i) 
//where function F(i) for the number i is 
// defined as the sum of all divisors of i



void factors_sum_upto_n(int N)
    {
        // Write Your Code here
        long long sum=0;
        
        if(N<=0){
            sum=0;
        }
        else{
            for(int i=1;i<=N;i++){
                int k= int(N/i);
                sum=sum+i*k;
            }
        }
        cout<<sum;
    }

void factors(int n){
    vector<int>div;
    for(int i=1;i<=sqrt(n);i++){
        if(n%i == 0){
            div.push_back(i);
            if(i != n/i)
            {
                div.push_back(n/i);
            }
        }
    }
    sort(div.begin(),div.end());
    cout<<"\nThe factors of the given number "<<n<<"are:\n";
    for(auto it:div){
        cout<<it<<" ";
    }
}

int main(){
    int n;
    cin>>n;
    factors_sum_upto_n(n);
    factors(n);
    return 0;
}
