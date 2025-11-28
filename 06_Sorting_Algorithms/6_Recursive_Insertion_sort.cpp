#include<bits/stdc++.h>
using namespace std;

void print_array(int arr[],int n){
            for(int i=0;i<n;i++){
                cout<<arr[i]<<" ";
    }
    cout<<endl;
}
void Recursive_Insertion_sort(int a[],int start_index ,int n){
        if(start_index == n) return;
        
        int j=start_index;
        while(j>0 and a[j-1]> a[j]){
            swap(a[j-1],a[j]);
            j--;
        }
    Recursive_Insertion_sort(a,start_index+1,n);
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
    Recursive_Insertion_sort(arr,0,n);
    cout<<"The sorted array is:";
    print_array(arr,n);
    return 0;
}