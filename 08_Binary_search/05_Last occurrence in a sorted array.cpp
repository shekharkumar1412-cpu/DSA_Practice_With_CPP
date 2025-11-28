/*Given a sorted array of N integers,
 write a program to find the index of the last occurrence of the target key.
If the target is not found then return -1.*/

#include<bits/stdc++.h>
using namespace std;

// iterate from back and find the first occurence index of target from last
int solve(int n, int key, vector < int > & v) {
  int res = -1;
  for (int i = n - 1; i >= 0; i--) {
    if (v[i] == key) {
      res = i;
      break;
    }
  }
  return res;
}


// using binary search ----> O(log2n)
int last_Occurence(vector<int>arr , int n , int key){
    int low = 0;
    int high = n-1;
    int res = -1;
    while(low <= high){
        int mid = low + (high - low)/2;

        if(arr[mid]== key){
            res = mid;

            // search in right subarray for further checking
            low = mid+1;
        }
        else if (arr[mid]< key){
            // search in right subarray
            low = mid+1;
        }
        else{
            // search in left subarray
            high = mid -1;
        }
        

    }
    return res;
}


int main() {
  int n = 7;
  int key = 13;
  vector < int > v = {3,4,13,13,13,20,40};
  cout<<"Last occurence of the given element "<<key <<" is:";
  cout<<"\nUsing lineat search method:"<< solve(n, key, v) << "\n";

  cout<<"Using Binary search method:"<<last_Occurence(v,n,key);
  return 0;
}