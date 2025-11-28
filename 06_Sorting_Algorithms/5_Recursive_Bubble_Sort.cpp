#include<bits/stdc++.h>
using namespace std;

void print_array(int arr[],int n){
            for(int i=0;i<n;i++){
                cout<<arr[i]<<" ";
    }
    cout<<endl;
}
void Bubble_sort(int a[],int n){

    if(n ==1 ) return;
    
    int didSwap = 0;

    for(int j=0;j<n-1;j++){
        if(a[j]>a[j+1]){
            swap(a[j],a[j+1]);
            didSwap = 1;

        }
    }
    // if no swapping happens.
    if (didSwap == 0) return;

    
    //Range reduced after recursion:
    Bubble_sort(a,n-1);
    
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
    Bubble_sort(arr,n);
    cout<<"The sorted array is:";
    print_array(arr,n);
    return 0;
}