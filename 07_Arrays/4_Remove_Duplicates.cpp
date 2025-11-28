// Given an integer array sorted in non-decreasing order, 
// remove the duplicates in place such that each unique element appears only once.
// The relative order of the elements should be kept the same.


#include<bits/stdc++.h>
using namespace std;

// function to print array
void print_array(int arr[],int n){
            for(int i=0;i<n;i++){
                cout<<arr[i]<<" ";
    }
    cout<<endl;
}


// using two pointers works only if array is sorted
int removeDuplicates(int arr[] , int n) {
    int i=0;
    for(int j=1;j<n;j++){
        if(arr[i]!=arr[j]){
            i++;
            arr[i]=arr[j];
        }
    }
    return i+1;
}


//used set to filter out elements 
// works even for sorted and unsorted array as well

int removeDuplicates_using_set(int arr[], int n) {
  set < int > set;
  for (int i = 0; i < n; i++) {
    set.insert(arr[i]);
  }
  int k = set.size();
  int j = 0;
  for (int x: set) {
    arr[j++] = x;
  }
  return k;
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
    int k=removeDuplicates(arr,n);
    cout<<"The array having unique elements only:";
    print_array(arr,k);

    int s=removeDuplicates_using_set(arr,n);
    cout<<"The array having unique elements only for any type of array:";
    print_array(arr,s);

    return 0;
}