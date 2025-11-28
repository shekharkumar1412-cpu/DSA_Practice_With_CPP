#include<bits/stdc++.h>
using namespace std;

void print_array(int arr[],int n){
            for(int i=0;i<n;i++){
                cout<<arr[i]<<" ";
    }
    cout<<endl;
}

int partition(int arr[], int low, int high){
    // setting the first element as pivot element
    int pivot = arr[low];
    int i=low;
    int j=high;

    while(i<j){

        // iterate until we got a larger element than pivot
        // from left
        while(arr[i]<=pivot) i++;

        // iterate until got a smaller element than pivot
        // from right
        while(arr[j]>pivot) j--;


        // if found larger from left and smaller from right swap them
        if(i<j) swap(arr[i],arr[j]);
    }

    // if j crossed i i.e i>j swap pivot and arr[j]
    swap(arr[j],arr[low]);
    return j; // j is the index for the pivot element
}


void Quick_Sort(int a[],int low , int high){
    if(low < high){
        int partition_index=partition(a,low,high);
        Quick_Sort(a, low, partition_index-1);
        Quick_Sort(a, partition_index+1, high);
    }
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
    Quick_Sort(arr,0,n-1);
    cout<<"The sorted array is:";
    print_array(arr,n);
    return 0;
}