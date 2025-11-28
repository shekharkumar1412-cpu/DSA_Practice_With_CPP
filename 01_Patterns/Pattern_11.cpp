# include<bits/stdc++.h>
using namespace std;

void pattern(int n) {
    // Write your code here.

    
    int res= 1;
    for (int i=0;i<n;i++){
        int temp=res;
        for(int j=0;j<=i;j++){
         
            cout<<res<<" ";
            if(res==1) res=0;
            else    res=1;

        }
        cout<<endl;
        if(temp==1) res=0;
        else res=1;
        




    }
}




int main(){
    int n;
    cin>>n;
    pattern(n);
    return 0;
}