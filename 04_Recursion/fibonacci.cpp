#include<bits/stdc++.h>
using namespace std;

// Method 1

    int fib(int n) {
        vector<int>fac;
        fac.push_back(0);
        fac.push_back(1);
        for(int i=2;i<=n;i++){
            int tem = fac[i-1]+fac[i-2];
            fac.push_back(tem);
        }
        return(fac[n]);
    }
    
// Method 2
    int fib2(int n) {

        if(n==0) return 0;
        else if(n==1) return 1;

        int p1=1;
        int p2=0;
        for(int i=2;i<=n;i++){
            int tem = p2;
            p2=p1;
            p1=p1+tem;
        }
        return(p1);
    }
    
int main(){
    int n;
    cin>>n;
    int res=fib(n);
    cout<<"\nUsing a vector:"<<res;
    
    int res1=fib2(n);
    cout<<"\nWithout using vector:"<<res1;
}