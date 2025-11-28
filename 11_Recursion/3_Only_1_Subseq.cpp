#include<bits/stdc++.h>
using namespace std;

bool printSeq(int index, vector<int>arr, list<int>ls,int k , int sum){
    int n = arr.size();
    if(index == n){
        if(sum == k){
            for(auto it:ls){
                cout<<it<<" ";
            }
            cout<<endl;
            return true;
        }
        else return false;
    }

    ls.push_back(arr[index]);
    sum += arr[index];
    if(printSeq(index +1 , arr, ls, k,sum) == true) return true;

    ls.pop_back(); 
    sum -= arr[index];
    if(printSeq(index +1 , arr, ls, k,sum) == true) return true;

    return false;
}

int main(){
    vector<int>arr = {1,2,1};
    int k = 2;
    list<int>ds;
    int index = 0;
    int sum = 0;
    printSeq(index,arr,ds,k,sum);
}