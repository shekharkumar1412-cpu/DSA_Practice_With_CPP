// Given an array of size n, write a program to check if the given 
// array is sorted in (ascending / Increasing / Non-decreasing) order or not.
// If the array is sorted then return True, Else return False.

#include<bits/stdc++.h>
using namespace std;


// function to print array
void print_array(int arr[],int n){
            for(int i=0;i<n;i++){
                cout<<arr[i]<<" ";
    }
    cout<<"\n";
}

bool check_sorted(int arr[], int n){
    for(int i=1;i<n;i++){
        if(arr[i]<arr[i-1])
            return false;
    }
    return true;
}

int main() {
    int n;
    cout<<"Enter size of array:";
    cin>>n;
    
    int arr[n];
    cout<<"Enter elements of array:\n";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"The original array is:";
    print_array(arr,n);
    bool sorted = check_sorted(arr,n);
    if(sorted) cout<<"\nArray is sorted in ascending order";
    else cout<<"\nArray is not sorted";
    return 0;
}