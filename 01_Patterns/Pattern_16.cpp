# include<bits/stdc++.h>
using namespace std;

void pattern(int n) {
    // Write your code here.
         char c='A';
        for(int i=0;i<n;i++){
        
        for(int j=0;j<=i;j++){
            cout<<c<<" ";
            
        }
        cout<<"\n";
        c++;
    }

}


int main(){
    int n;
    cin>>n;
    pattern(n);
    return 0;
}