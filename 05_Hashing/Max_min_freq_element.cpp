// Problem Statement: Given an array of size N. Find the
// highest and lowest frequency element

#include<bits/stdc++.h>
using namespace std;

void high_low_freq(int arr[],int n){
    // pre fetch
    unordered_map<int,int>hash_mp;
    for(int i=0;i<n;i++){
        hash_mp[arr[i]]++;
    }
    int maxfrq=0;
    int minfrq=1000;
    vector<int> max_ele;
    vector<int> min_ele;
    
    cout<<"The elements of the map are:\n";
    for (auto it:hash_mp){
        cout<<it.first<<"->"<<it.second<<"\n";
        int count = it.second;
        int element = it.first;
        
        if(maxfrq<count){
            maxfrq=count;
            max_ele.clear();
            max_ele.push_back(element);
        }
        else if(maxfrq == count)             
        max_ele.push_back(element);

        if (minfrq>count){
            minfrq=count;
            min_ele.clear();
            min_ele.push_back(element);
        }
        else if(minfrq == count)             
        min_ele.push_back(element);
    }

    cout<<"Max freq element and its frequency:\n";
    for (int ele : max_ele) {
        cout << ele << "->" << maxfrq << "\n";
    }
    cout << "\nMin freq elements and their frequency:\n";
    for (int ele : min_ele) {
        cout << ele << "->" << minfrq << "\n";   
    
    }
}


int main() {
    int n;
    cout<<"Enter the size of the array:";
    cin>>n;
    
    int arr[n];
    cout<<"Enter the elements of the array:\n";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    high_low_freq(arr,n);
    
    return 0;
}