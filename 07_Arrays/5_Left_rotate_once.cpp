#include<bits/stdc++.h>
using namespace std;

//  Given an array of N integers, left rotate the array by one place.
// Inputarray[] = {1,2,3,4,5}   Output: 2,3,4,5,1






// function to print array
void print_array(int arr[],int n){
            for(int i=0;i<n;i++){
                cout<<arr[i]<<" ";
    }
    cout<<endl;
}


//function for left rotating the array

// method 1 using a extra array O[n] space and O[n] time
void left_rotate_using_extra_array(int arr[],int n){
    int tem[n];
    for(int i = 1;i<n;i++){
        tem[i-1]=arr[i];
    }
    tem[n-1]=arr[0];
    cout<<"\nUsing a extra array the once left rotated array is:";
    print_array(tem,n);
}


// method 2 without using extra array linear space and O[n] time 

void left_rotate(int arr[],int n){
    int temp=arr[0];
    for(int i=0;i<n-1;i++){
        arr[i]=arr[i+1];
    }
    arr[n-1]=temp;

    cout<<"Without using extra array once left rotated array is:";
    print_array(arr,n);
}

int main(){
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
    left_rotate(arr,n);
    left_rotate_using_extra_array(arr,n);
}