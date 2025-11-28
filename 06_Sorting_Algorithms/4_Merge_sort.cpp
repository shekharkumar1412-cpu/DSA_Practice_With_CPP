#include<bits/stdc++.h>
using namespace std;

void print_array(int arr[],int n){
            for(int i=0;i<n;i++){
                cout<<arr[i]<<" ";
    }
    cout<<endl;
}

void merge(int arr[], int low , int mid, int high){
    
    // starting index for left subarray
    int left=low;

    // starting index of the right subarray
    int right= mid+1;

    // a temporary vector to store the elements in sorted manner
    vector<int>temp;


    // storing the elements of both subarray in sorted way

    while(left<=mid  and right<= high){
        if(arr[left]<=arr[right]){
            temp.push_back(arr[left]);
            left++;
        }
        else{
            temp.push_back(arr[right]);
            right++;            
        }
    }

    // if only left subarray having left out elements 
    while(left<=mid){
        temp.push_back(arr[left]);
        left++;
    }


    // if only right subarray is left out with elements
    while(right<=high){
        temp.push_back(arr[right]);
        right++;            
        }

    // transferring elements from the temp to arr
    for(int i=low ; i<=high; i++){
        arr[i]=temp[i-low];
    }

}

void Merge_sort(int arr[], int low , int high){
    if(low>=high) return;

    int mid=(low+high)/2;

    // dividing the left subarray
    Merge_sort(arr,low,mid);

    // dividing the left subarray
    Merge_sort(arr,mid+1,high);

    // merging two sorted halves
    merge(arr,low,mid,high);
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
    Merge_sort(arr,0,n-1);
    cout<<"The final sorted array is:";
    print_array(arr,n);
    return 0;
}