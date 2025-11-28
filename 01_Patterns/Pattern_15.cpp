# include<bits/stdc++.h>
using namespace std;

void pattern(int n) {
    // Write your code here.
    for(int i=0;i<n;i++){
        char c='A';
        for(int j=n;j>i;j--){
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
    return 0;
}