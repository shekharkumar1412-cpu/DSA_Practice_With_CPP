//Print GFG n times without the loop.


#include<bits/stdc++.h>
using namespace std;

    void printGfg(int N) {
        // Code here
        if(N==1){
            cout<<"GFG ";
            return;
        }
        cout<<"GFG ";
        printGfg(N-1);
    }

int main(){
    int n;
    cin>>n;
    printGfg(n);
}