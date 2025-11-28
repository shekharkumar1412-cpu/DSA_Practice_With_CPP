// Given an array, find the second smallest and second largest element in the array.
// Print ‘-1’ in the event that either of them doesn’t exist.

#include<bits/stdc++.h>
using namespace std;


// function to print array
void print_array(int arr[],int n){
            for(int i=0;i<n;i++){
                cout<<arr[i]<<" ";
    }
    cout<<endl;
}

void second_max_min(int arr[],int n){
    if(n<2) cout<<"There is no second max or second min elements"<<endl;
    else{
    int max = INT_MIN;
    int sec_max = INT_MIN;
    int min = INT_MAX;
    int sec_min = INT_MAX;

    for(int i =0;i<n;i++){
        if(arr[i]>max) max=arr[i];

        if(arr[i]<min) min = arr[i];
    }
    cout<<"\nMax Element:"<<max;
    cout<<"\nMin Element:"<<min;

    for(int i=0;i<n;i++){
        if(arr[i]>sec_max and arr[i]!=max) sec_max=arr[i];
        if(arr[i]<sec_min and arr[i]!= min) sec_min =arr[i];
    }
    if(sec_max == INT_MIN or sec_min == INT_MAX)
        cout<<"\nThere is no second max or second min elements"<<endl;

    else {
        cout<<"\nSecond max element:"<<sec_max;
        cout<<"\nSecond min element:"<<sec_min;
    }
 }
}


// doing both inside a single rather than calculting first and second individually
void print2largest(int arr[],int n) {
    
    if(n == 0 || n==1) 
        cout<<"\nThere is no second max or second min element.";

    else{
        int max=INT_MIN;
        int sec_max=INT_MIN;
        int min=INT_MAX;
        int sec_min=INT_MAX;
        
        for(int i=0;i<n;i++){
            if(arr[i]>max){
                sec_max=max;
                max=arr[i];
            }
            else if(arr[i]>sec_max and arr[i]!=max){
                sec_max=arr[i];
            }
            if(arr[i]<min){
                sec_min=min;
                min=arr[i];
            }
            else if(arr[i]<sec_min and arr[i]!=min){
                sec_min=arr[i];
            }
        }
        if(sec_min ==INT_MAX or sec_max==INT_MIN )
            cout<<"\nThere is no second max or second min element.";

        else {
            cout<<"\nSecond max element:"<<sec_max;
            cout<<"\nSecond min element:"<<sec_min;
        }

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
    second_max_min(arr,n);
    print2largest(arr,n);
    return 0;
}