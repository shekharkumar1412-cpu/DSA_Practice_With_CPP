// Given an array, arr. 
// The task is to find the largest element in it.

#include<bits/stdc++.h>
using namespace std;


// function to print array 
void print_array(int arr[],int n){
            for(int i=0;i<n;i++){
                cout<<arr[i]<<" ";
    }
    cout<<endl;
}


// method 1 brute_force method to get max 
// sorting then returning last element takes nlogn time
void largest_element(int arr[],int n){
    sort(arr , arr+n);
    cout<<"After Sorting the largest element is:"<<arr[n-1];
}



// Recursive method 
void largest_element_recursive(int arr[] ,int n){
    int max=arr[0];
    for(int i =1;i<n;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    cout<<"\nUsing recursive approach the largest found is:"<<max;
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
    largest_element(arr,n);
    largest_element_recursive(arr,n);
    return 0;
}