# include<bits/stdc++.h>
using namespace std;
void pattern(int n) {
    // Write your code here.
    for (int i=n;i>0;i--){
        for(int j=1;j<=i;j++){
            cout<<j<<" ";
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