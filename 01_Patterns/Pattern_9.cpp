# include<bits/stdc++.h>
using namespace std;
void pattern(int n) {
    // Write your code here.
        for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            cout<<" ";
        }
        for(int j=0;j<2*i+1;j++){
            cout<<"*";
        }
        for (int j=0;j<n-i-1;j++){
            cout<<" ";
        }
        cout<<"\n";
    }
        for(int i=n;i>0;i--){
        for(int j=0;j<n-i;j++){
            cout<<" ";
        }
        for(int j=0;j<2*i-1;j++){
            cout<<"*";
        }
        for (int j=0;j<n-i;j++){
            cout<<" ";
        }
        cout<<"\n";
    }
}



int main(){
    int n;
    cin>>n;
    pattern(n);
    return 0;
}