/*
Given an array of distinct integers candidates and a target integer target,
return a list of all unique combinations of candidates where the chosen numbers 
sum to target. You may return the combinations in any order.
The same number may be chosen from candidates an unlimited number of times. 
Two combinations are unique if the frequency of at least one of the chosen numbers is
different.
It is guaranteed that the number of unique combinations 
that sum up to target is less than 150 combinations for the given input.*/

#include<bits/stdc++.h>
using namespace std;

void print_combinations_sum_k(int index ,list<int>ls, vector<int>arr , int target){
    int n = arr.size();
    if(index == n){
        if(target == 0){
            for(auto it: ls){
                cout<<it<<" ";
            }
            cout<<endl;
        }
        return;
    }
    // pick
    if(arr[index] <= target){
        ls.push_back(arr[index]);
        print_combinations_sum_k(index , ls, arr, target-arr[index]);
        ls.pop_back();

    }
    print_combinations_sum_k(index +1 , ls, arr,target);

}

int main(){
    vector<int>arr = {2,3,5,6,8};
    list<int>ls;
    int target = 8 ;  
    int index = 0;
    print_combinations_sum_k(index , ls, arr, target);

    return 0;

}