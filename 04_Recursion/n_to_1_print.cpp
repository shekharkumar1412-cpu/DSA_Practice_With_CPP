//Print numbers from N to 1 (space separated) without the help of loops.



#include<bits/stdc++.h>
using namespace std;

    void printNos(int N) {
        // code here
        if(N==1) {
            cout<<N<<" ";
            return;
        }
        cout<<N<<" ";
        printNos(N-1);
    }

int main(){
    int n;
    cin>>n;
    printNos(n);
}