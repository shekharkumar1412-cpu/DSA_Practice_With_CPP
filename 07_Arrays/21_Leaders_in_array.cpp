/*Problem Statement: Given an array, print all the elements which are leaders. 
A Leader is an element that is greater than all of the elements 
on its right side in the array.*/

/*Example 1:
Input:

 arr = [4, 7, 1, 0]
Output
:
 7 1 0
Explanation:

 Rightmost element is always a leader. 7 and 1 are greater than the elements in their right side.
*/

#include<bits/stdc++.h>
using namespace std;

vector<int>GetLeaders(vector<int>arr){
    int n=arr.size();
    vector<int>res;

    for(int i=0;i<n;i++){
        int is_leader = 1;
        for(int j = i+1;j<n;j++){
            if(arr[i]<arr[j]) {
                is_leader = 0;
                break;
            }
        }
        if(is_leader == 1){
            res.push_back(arr[i]);
        }
    }
    return res;
}


/* Optimal approach*/

vector<int> printLeadersOptimal(vector<int> arr) {
    int n=arr.size();
    vector<int>res;

    // last elment will always a leader so push it in res
    int max = arr[n-1];
    res.push_back(max);

    // now iterate from back and compare from the max element if it is greater the 
    // max the of the right subarray then it is a leader
    for(int i = n-2;i>=0;i--){
        if(arr[i]>max){
            res.push_back(arr[i]);
            max = arr[i];
        }
    }
    return res;
}


int main(){
    vector<int>arr = {10, 22, 12, 3, 0, 6};
    
    vector<int>ans = GetLeaders(arr);
    for(auto it:ans){
        cout<<it<<" ";
    }
    cout<<endl;

    vector<int>ans1 = printLeadersOptimal(arr);
    for(auto it:ans1){
        cout<<it<<" ";
    }
}