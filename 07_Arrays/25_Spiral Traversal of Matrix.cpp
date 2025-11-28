/*Problem Statement: Given a Matrix, print the given matrix in spiral order.*/

/*Example 1:
Input: Matrix[][] = {   { 1, 2, 3,   4 },
		                { 5, 6, 7,   8 },
		                { 9, 10, 11, 12 },
	                    { 13, 14, 15, 16 } }

Output: 1, 2, 3, 4, 8, 12, 16, 15, 14, 13, 9, 5, 6, 7, 11, 10.*/


#include <bits/stdc++.h>

using namespace std;

vector<int> printSpiral(vector<vector<int>> mat) {
    vector<int>ans;
    int n=mat.size();       //row no.
    int m = mat[0].size();

    // Initialize the pointers reqd for traversal.
    int top_row = 0, left_col = 0, bottom_row = n - 1, right_col = m - 1;

    // Loop until all elements are not traversed.
    while (top_row <= bottom_row && left_col <= right_col) {
      
    // For moving left_col to right_col
    for (int i = left_col; i <= right_col; i++)
      ans.push_back(mat[top_row][i]);

    top_row++;

    // For moving top_row to bottom_row.
    for (int i = top_row; i <= bottom_row; i++)
      ans.push_back(mat[i][right_col]);

    right_col--;
    
    // For moving right_col to left_col.
    if (top_row <= bottom_row) {
      for (int i = right_col; i >= left_col; i--)
       ans.push_back(mat[bottom_row][i]);

      bottom_row--;
    }

    // For moving bottom_row to top_row.
    if (left_col <= right_col) {
      for (int i = bottom_row; i >= top_row; i--)
        ans.push_back(mat[i][left_col]);

      left_col++;
    }
  }
  return ans;
}

int main() {
    
  //Matrix initialization.
  vector<vector<int>> mat   {{1, 2, 3, 4},
                             {5, 6, 7, 8},
	                         {9, 10, 11, 12},
		                     {13, 14, 15, 16}};
		                     
  vector<int> ans = printSpiral(mat);

  for(int i = 0;i<ans.size();i++){
      
      cout<<ans[i]<<" ";
  }
  
  cout<<endl;
  
  return 0;
}
