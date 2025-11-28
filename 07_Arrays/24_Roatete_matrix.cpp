/*Problem Statement: Given a matrix, your task is to rotate the matrix 90 degrees clockwise.*/


/* Approach: Take another dummy matrix of n*n, and then take the first row of the matrix
and put it in the last column of the dummy matrix, take the second row of the matrix, 
and put it in the second last column of the matrix and so.*/

/*Time Complexity: O(N*N) to linearly iterate and put it into some other matrix.

Space Complexity: O(N*N)*/

#include<bits/stdc++.h>

using namespace std;
vector < vector < int >> rotate(vector < vector < int >> & matrix) {

    int n= matrix.size();
    vector < vector < int >> rotated(n, vector < int > (n, 0));

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            rotated[j][n-i-1] = matrix[i][j];
        }
    }
    return rotated;

}
/* Optimal approach

By observation, we see that the first column of the original matrix
is the reverse of the first row of the rotated matrix,
Step 1: Transpose the matrix. 
Step 2: Reverse each row of the matrix.*/
void rotate_optimal(vector < vector < int >> & matrix) {
    int n = matrix.size();
    //transposing the matrix
    for (int i = 0; i < n; i++) {
    for (int j = 0; j < i; j++) {
        swap(matrix[i][j], matrix[j][i]);
    }
    }
    //reversing each row of the matrix
    for (int i = 0; i < n; i++) {
    reverse(matrix[i].begin(), matrix[i].end());
    }
}


int main() {
    vector < vector < int >> arr;
    arr =  {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    cout << "Original Matrix:" << endl;
    for (int i = 0; i < arr.size(); i++) {
        for (int j = 0; j < arr[0].size(); j++) {
            cout << arr[i][j] << " ";
    }
    cout << "\n";
    }
    vector < vector < int >> rotated = rotate(arr);
    cout << "Rotated Image" << endl;
    for (int i = 0; i < rotated.size(); i++) {
        for (int j = 0; j < rotated[0].size(); j++) {
            cout << rotated[i][j] << " ";
    }
    cout << "\n";
    }

    rotate_optimal(arr);
    cout << "Rotated Image after using optimal method:" << endl;
    for (int i = 0; i < arr.size(); i++) {
        for (int j = 0; j < arr[0].size(); j++) {
            cout << arr[i][j] << " ";
    }
    cout << "\n";
    }

}
