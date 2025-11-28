# include<bits/stdc++.h>
using namespace std;

void pattern(int n) {
    // Write your code here.
    // Write your code here.
    int digit=1;
    for (int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            cout<<digit<<" ";
            digit++;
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