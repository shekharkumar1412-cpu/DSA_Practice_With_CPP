#include<bits/stdc++.h>
using namespace std;

int printSeq(int index, vector<int>arr,int k , int sum){
    int n = arr.size();
    if(index == n){
        if(sum == k){
            return 1;
        }
        else return 0;
    }

    sum += arr[index];
    int l = printSeq(index +1 , arr, k,sum);

    sum -= arr[index];
    int r = printSeq(index +1 , arr, k,sum) ;

    return l + r;
}

int main(){
    vector<int>arr = {1,2,1,1};
    int k = 2;
    int index = 0;
    int sum = 0;
   cout<<printSeq(index,arr,k,sum);
}