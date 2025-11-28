#include<bits/stdc++.h>
using namespace std;


// function to print array
void print_array(int arr[],int n){
            for(int i=0;i<n;i++){
                cout<<arr[i]<<" ";
    }
    cout<<endl;
}


// Method 1 using only one function

void selection_sort(int a[],int n){
    for(int i=0;i<n-1;i++){
        int min=10000000;
        int min_ind;
        for(int j=i+1;j<n;j++){
            if(a[j]<min){
                min=a[j];
                min_ind=j;
            }
        }
        swap(a[i],a[min_ind]);
        // print_array(a,n);
    }
    cout<<"\nThe sorted array is:\n";
    print_array(a,n);
    
}


// using two functions 
// select returns the min index 
int select(int arr[], int i,int n)
    {
        // code here such that selectionSort() sorts arr[]
        int min_index=i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[min_index]){
                min_index=j;
            }
        }
        return min_index;
    }


// uisng select function in order to get min index
void selectionSort(int arr[], int n)
    {
       //code here
       for(int i =0;i<n-1;i++){
           int min_ind=select(arr,i,n);
           swap(arr[i],arr[min_ind]);
       }
       cout<<"The sorted array:";
       print_array(arr,n);
    }
    


// driver code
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
    selection_sort(arr,n);
    cout<<"using Method 2:";
    selectionSort(arr,n);
    return 0;
}