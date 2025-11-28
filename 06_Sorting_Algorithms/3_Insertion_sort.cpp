#include<bits/stdc++.h>
using namespace std;

void print_array(int arr[],int n){
            for(int i=0;i<n;i++){
                cout<<arr[i]<<" ";
    }
    cout<<endl;
}
void Insertion_sort(int a[],int n){
    for(int i=0;i<n;i++){
        int j=i;
        while(j>0 and a[j-1]> a[j]){
            swap(a[j-1],a[j]);
            j--;
        }
    // print_array(a,n);
    }
    cout<<"\nThe sorted array is:\n";
    print_array(a,n);
    
}



// method 2 using two functions insertion sort

void insert(int arr[], int i)
{
    int j = i;
    int temp = arr[j]; // Store the element to be inserted
    while (j > 0 && arr[j - 1] > temp) {
        arr[j] = arr[j - 1]; // Shift elements to the right
        j--;
    }
    arr[j] = temp; // Insert the element at the correct position
}


//Function to sort the array using insertion sort algorithm.
void insertionSort(int arr[], int n)
    {
        //code here
        for(int i=0;i<n;i++){
            insert(arr,i);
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
    Insertion_sort(arr,n);
    return 0;
}