/*Problem Statement: Given an array Arr[] of integers,
 rearrange the numbers of the given array into 
 the lexicographically next greater permutation of numbers.

If such an arrangement is not possible, 
it must rearrange to the lowest possible order (i.e., sorted in ascending order).*/

/*Example 1 :

Input format:
 Arr[] = {1,3,2}
Output: 
Arr[] = {2,1,3}
All permutations of {1,2,3} are {{1,2,3} , {1,3,2}, {2,13} , {2,3,1} , {3,1,2} , {3,2,1}}. 
So, the next permutation just after {1,3,2} is {2,1,3}.*/


/*Approach 1 using recursion O(n*n!)
find all the permuatation of the given array in increasing order
Then apply a linear search to find the given array and take just next to that
*/


/*using c++ STL function next_permuatation*/

#include<bits/stdc++.h>
using namespace std;

void NextPermuataion(int arr[],int n){
    int index = -1;
    //find break point
    for(int i =n-2;i>=0;i--){
        if(arr[i]<arr[i+1]){
            index=i;
            break;
        }
    }
    //if there is no break point then just reverse the array and return it
    if(index == -1){
        reverse(arr,arr+n);
        
    }
    
    // now after get break point swap element at break point with just greatest element
    for(int i=n-1;i>index;i--){
        if(arr[i]>arr[index]) {
            swap(arr[i],arr[index]);
            break;
        }
    }
    
    reverse(arr+index+1,arr+n);
    cout<<"Next permuatation array is of the array printed above:[";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<"]\n";

}
int main(){
    int n=7;
    int arr[]={2,1,5,4,3,0,0};
    
    /*using c++ STL function next_permuatation*/
    cout<<"[";
    next_permutation(arr,arr+7);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<"]\n";

    NextPermuataion(arr,n);
}