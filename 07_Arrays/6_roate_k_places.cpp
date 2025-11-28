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

void left_rotate_k(int arr[],int n,int k){
    int tem[k];
    for(int i=0;i<k;i++){
        tem[i]=arr[i];
    }

    for(int i=k;i<n;i++){
        arr[i-k]=arr[i];
    }

    for(int i=n-k;i<n;i++){
        arr[i]=tem[i-n+k];
    }
    cout<<"The array after rotating left by k places:";
    print_array(arr,n);
}

void right_rotate_k(int arr[],int n,int k){
    if (n == 0)
        return;


    // Adjust k if it's larger than n    
    k = k % n;

    if (k > n)
        return;
        
    int tem[k];

    //storing the elements which lose
    for(int i =n-k;i<n;i++){
        tem[i-n+k]=arr[i];
    }
    //Shifting
    for (int i = n - 1; i >= k; i--) {
        arr[i] = arr[i - k];
    }
    
    for(int i=0;i<k;i++){
        arr[i]=tem[i];
    }
    cout<<"The array after rotating right by k places:";
    print_array(arr,n);
    
}


// Using ” Reversal Algorithm “

/*For Rotating Elements to right
Step 1: Reverse the last k elements of the array

Step 2: Reverse the first n-k elements of the array.

Step 3: Reverse the whole array.*/




/*For Rotating Elements to left
Step 1: Reverse the first k elements of the array

Step 2: Reverse the last n-k elements of the array.

Step 3: Reverse the whole array.*/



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

    int k;
    cout<<"Enter the value of k so that array is k rotated:";
    cin>>k;

    left_rotate_k(arr,n,k);
    right_rotate_k(arr,n,k);
}