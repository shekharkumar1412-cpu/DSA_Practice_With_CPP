/*Variety-1
Problem Statement: There’s an array ‘A’ of size ‘N’ with an equal number 
of positive and negative elements. 
Without altering the relative order of positive and negative elements, 
you must return an array of alternately positive and negative values.

Note: Start the array with positive elements.*/

/*Example 1:

Input:
arr[] = {1,2,-4,-5}, N = 4
Output:
1 -4 2 -5
*/


# include<bits/stdc++.h>
using namespace std;


/*Brute force 
first separating array in positives and neagatives then assining as asked*/

vector<int> RearrangebySign(vector<int>arr, int n){
    vector<int>pos;
    vector<int>neg;

    // filtering out positives and negatives
    for(int i =0;i<n;i++){
        if(arr[i]<0) neg.push_back(arr[i]);

        else  pos.push_back(arr[i]);
    }

    // assinging in original array as asked
    for(int i=0;i<n/2;i++){
        arr[2*i] = pos[i];
        arr[2*i+1] = neg[i];
    }
    return arr;

}




// Optimal approach using two pointers one for neagatives and one for positives
vector<int> RearrangebySignTwoPointer(vector<int>arr, int n){
    
    vector<int> ans(n,0);
    // since we have start form positive element then in succesion 
    int pos_pointer=0;
    int neg_pointer =1;

    for(int i=0;i<n;i++){
        if(arr[i]>0){
            ans[pos_pointer] = arr[i];
            pos_pointer+=2;
        }
        else{
            ans[neg_pointer]=arr[i];
            neg_pointer+=2;
        }
    }
    return ans;
}

int main() {
    
  // Array Initialisation.
  int n = 6;
  vector<int> A {1,2,-3,-1,-2,3};

  vector<int> ans = RearrangebySign(A,n);
  
  for (int i = 0; i < ans.size(); i++) {
    cout << ans[i] << " ";
  }

  cout<<"\nUsing Optimal approch:\n";
  vector<int> ans1 = RearrangebySignTwoPointer(A,n);
  
  for (int i = 0; i < ans1.size(); i++) {
    cout << ans1[i] << " ";
  }
  return 0;
}
