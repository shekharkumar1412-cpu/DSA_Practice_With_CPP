#include <bits/stdc++.h>
using namespace std;


vector<int> findPeakGrid(vector<vector<int>>& mat) {
    int n = mat.size();  // Number of rows
    int m = mat[0].size();  // Number of columns
        
    // Binary search on columns
    int low = 0;
    int high = m - 1;
        
    while (low <= high) {
        int mid_col = low + (high - low) / 2;
            
        // Find the row with the maximum value in the middle column
        int row_max = 0;
        for (int i = 1; i < n; i++) {
            if (mat[i][mid_col] > mat[row_max][mid_col]) {
                row_max = i;
            }
        }
            
        // Check if the maximum element is greater than its left and right neighbors (if they exist)
        int left = mid_col -1 >=0 ? mat[row_max][mid_col-1] : -1;
        int right = mid_col +1 < m ? mat[row_max][mid_col+1] : -1;

            
        // If it's greater than both left and right neighbors, it's a peak
        if (mat[row_max][mid_col] >left  && mat[row_max][mid_col] > right) {
            return {row_max, mid_col};  // Return the position of the peak
        }
            // Otherwise, move to the side with the greater neighbor
        else if (mat[row_max][mid_col] < left) {
            high = mid_col - 1;  // Move left
        } 
        else {
            low = mid_col + 1;  // Move right
        }
    }
        
    return {-1, -1};  // Should never happen due to guaranteed peak
}


int main()
{
    vector<vector<int>> matrix = {{1, 12, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
    vector<int>ans = findPeakGrid(matrix);
    for(int i=0 ;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}