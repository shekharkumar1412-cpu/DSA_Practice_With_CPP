// Print numbers from 1 to n without the help of loops.
// You only need to complete the function printNos() 
//that takes N as parameter and prints number from 1 to N recursively.

#include<bits/stdc++.h>
using namespace std;

int num =1;
    void printNos(int N)
    {
        //Your code here
        if(N==0) return;
        cout<<num<<" ";
        num++;
        printNos(N-1);
    }

int main(){
    int n;
    cin>>n;
    printNos(n);
}