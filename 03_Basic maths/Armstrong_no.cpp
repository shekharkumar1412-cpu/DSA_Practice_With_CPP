#include <iostream>
#include<bits/stdc++.h>
using namespace std;

void armstrong(int n){
    int digit=int (log10(n)+1);
    int x=n;
    int sum=0;
    while(x>0){
        int tem=x%10;
        sum+=pow(tem,digit);
        x=x/10;
    }
    if(sum==n) cout<<"Given no is Armstrong number\n";
    else cout<<"Not an armstrong number.";
    
}


int main()
{
   int n;
   cin>>n;
   armstrong(n);

    return 0;
}