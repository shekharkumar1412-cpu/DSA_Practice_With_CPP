// Optimized approach (Reducing time complexity for the best case):
// The best case occurs if the given array is already sorted. 
//We can reduce the time complexity to O(N) by just adding a 
// small check inside the loops. 

// We will check in the first iteration if any swap 
// is taking place. If the array is already sorted no 
// swap will occur and we will break out from the loops. 
// Thus the iteration of the outer loop will be just 1. 
//And our overall time complexity will be O(N).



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
        int swap_count=0;
        for(int j=0;j<i;j++){
            if(a[j]>a[j+1]){
                swap(a[j],a[j+1]);
                swap_count+=1;
            }
        }
        if(swap_count == 0)
        cout<<"\nThere is no swap in first iteration so given array is already sorted.\n";
        break;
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