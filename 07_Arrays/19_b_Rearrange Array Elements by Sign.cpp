/*Variety-2
Problem Statement:
There’s an array ‘A’ of size ‘N’ with positive and negative elements 
(not necessarily equal).
 Without altering the relative order of positive and negative elements, 
 you must return an array of alternately positive and negative values. 
 The leftover elements should be placed at the very end in the same order as in array A.

Note: Start the array with positive elements.*/

/*Example
Input:
arr[] = {1,2,-3,-1,-2,-3}, N = 6
Output:
1 -3 2 -1 3 -2
*/


# include<bits/stdc++.h>
using namespace std;

vector<int> RearrangebySign(vector<int>arr, int n){
    vector<int>pos;
    vector<int>neg;

    // filtering out positives and negatives
    for(int i =0;i<n;i++){
        if(arr[i]<0) neg.push_back(arr[i]);

        else  pos.push_back(arr[i]);
    }

    int p_size = pos.size();
    int n_size = neg.size();

    // assinging in original array as asked

    // when positive numbers are more
    if(p_size > n_size){
        for(int i=0;i<n_size;i++){
            arr[2*i] = pos[i];
            arr[2*i+1] = neg[i];
        }
        int size=arr.size();
        for(int i=0;i<(p_size-n_size);i++){
            arr[size+i] = pos[i+n_size];
        }
    }

    else{
        for(int i=0;i<p_size;i++){
            arr[2*i] = pos[i];
            arr[2*i+1] = neg[i];
        }
        int size=arr.size();
        for(int i=0;i<(n_size-p_size);i++){
            arr[size+i] = neg[i+p_size];
        }
    }
    return arr;

}

int main() {
    
  // Array Initialisation.
  int n = 6;
  vector<int> A {1,12,-3,-1,20,3};

  vector<int> ans = RearrangebySign(A,n);
  
  for (int i = 0; i < ans.size(); i++) {
    cout << ans[i] << " ";
  }

  return 0;
}

