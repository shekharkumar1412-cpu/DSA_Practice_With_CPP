# include<bits/stdc++.h>
using namespace std;

void pattern(int n) {
    // Write your code here.
    for (int i=0;i<n;i++){
        //for first pattern
        for (int j=0;j<=i;j++){
            cout<<j+1<<" ";
        }

        // for in between spaces

        for (int j=0;j<2*(n-i-1);j++){
            cout<<" ";
        }
        
        for(int j=i+1;j>0;j--){
            cout<<j<<" ";
        }
        cout<<endl;
    }
}




int main(){
    int n;
    cin>>n;
    pattern(n);
    return 0;
}