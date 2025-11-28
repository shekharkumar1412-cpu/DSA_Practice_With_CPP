#include<bits/stdc++.h>
using namespace std;

void print_subseq_sum_k(int index ,list<int>ls, vector<int>arr , int k , int sum ){
    int n = arr.size();
    if(index == n){
        if(sum == k){
            for(auto it: ls){
                cout<<it<<" ";
            }
            cout<<endl;
        }
        return;
    }
    ls.push_back(arr[index]);
    sum += arr[index];
    print_subseq_sum_k(index +1 , ls, arr,k, sum);

    ls.pop_back();
    sum -= arr[index];
    print_subseq_sum_k(index +1 , ls, arr,k, sum);

}

int main(){
    vector<int>arr = {1,2,1};
    list<int>ls;
    int k = 2 ;     // req sum
    print_subseq_sum_k(0 , ls, arr, k,0);

    return 0;

}