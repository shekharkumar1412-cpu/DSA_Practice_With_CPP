#include<bits/stdc++.h>
using namespace std;

void print_array(int arr[],int n){
            for(int i=0;i<n;i++){
                cout<<arr[i]<<" ";
    }
    cout<<endl;
}
void Bubble_sort(int a[],int n){
    for(int i=n-1;i>0;i--){
        for(int j=0;j<i;j++){
            if(a[j]>a[j+1]){
                swap(a[j],a[j+1]);
            }
        }
        print_array(a,n);
    }
    cout<<"\nThe sorted array is:\n";
    print_array(a,n);
    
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
    return 0;
}