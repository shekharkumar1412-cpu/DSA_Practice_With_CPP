# include<bits/stdc++.h>
using namespace std;

void pattern(int n) {
    // Write your code here.
    for (int i =0;i<n;i++){
        char c='A';
        c=c+n-1;
        for(int j=0;j<=i;j++){
            cout<<c<<" ";
            c--;
        }
        cout<<"\n";
    }
    }

void pattern_sidha(int n){
    // Write your code here.
    for (int i =0;i<n;i++){
        char c='A';
        c=c+n-i-1;
        for(int j=0;j<=i;j++){
            cout<<c<<" ";
            c++;
        }
        cout<<"\n";
    }
}


int main(){
    int n;
    cin>>n;
    pattern(n);
    pattern_sidha(n);
    return 0;
}