/*Problem statement: Given two sorted arrays arr1[] and arr2[] 
of sizes n and m in non-decreasing order. Merge them in sorted order. 
Modify arr1 so that it contains the first N elements 
and modify arr2 so that it contains the last M elements.*/
#include<bits/stdc++.h>
using namespace std;


// approch 1 using extra space

void printarray(long long arr[], int n){
    for (int i = 0; i < n; i++) {
    cout << arr[i] << " ";
    }
    cout<<"\n";
}

void merge_ExtraSpace(long long arr1[], long long arr2[],int size1, int size2){
    
    int n = size1;
    int m = size2;
    //Declare a 3rd array and 2 pointers:
    long long arr3[n + m];
    int left = 0;       // to iterate on arr1
    int right = 0;       // to iterate on arr2

    int index =0;

// storing with comparing elements
    while(left < n and right < m){
        if(arr1[left] <= arr2[right]){
            arr3[index] = arr1[left];
            left++;
            index++;
        }
        else{
            arr3[index] = arr2[right];
            right++;
            index++;            
        }
    }

    // leftover elements copying
    while(left<n){
        arr3[index] = arr1[left];
        left++;
    }

    // If left pointer reaches the end:
    while(right<m){
        arr3[index] = arr1[right];
        right++;
        index++;
    }



    // now copying values form arr3 into arr1 and arr2
    for(int i=0;i<n;i++){
        arr1[i] = arr3[i];
    }
    for(int j=0;j<m;j++){
        arr2[j] = arr3[j+n];
    }
}

void merge_no_extra_space(long long arr1[], long long arr2[],int size1, int size2){

    int n =size1;
    int m = size2;

    int left = n-1;
    int right = 0;

    while(left >=0 and right<m){
        if(arr1[left] > arr2[right]){
            swap(arr1[left], arr2[right]);
            right++;
            left--;
        }
        else break;
    }

    // Sort arr1[] and arr2[] individually:
    sort(arr1, arr1 + n);
    sort(arr2, arr2 + m);
}

int main()
{
    long long arr1[] = {1, 4, 8, 10};
    long long arr2[] = {2, 3, 9};
    int n = 4, m = 3;

    // merging two arrays
    merge_no_extra_space(arr1, arr2, n, m);
    cout << "The merged arrays are: " << "\n";
    cout << "arr1[] = ";
    printarray(arr1,n);
    cout << "\narr2[] = ";
    printarray(arr2,m);
    return 0;
}