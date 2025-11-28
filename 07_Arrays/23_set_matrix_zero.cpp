/*Problem Statement: Given a matrix if an element in the matrix is 0 
then you will have to set its entire column and row to 0 and then return the matrix.

*/


#include<bits/stdc++.h>
using namespace std;

void print_Matrix(vector<vector<int>>mat, int n,int m){
    for(int i =0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<mat[i][j]<<" ";
        }
        cout<<"\n";
    }
    
}

/* Brute force 
O((N*M)*(N + M)) + O(N*M).
Reason: Firstly, we are traversing the matrix to find the cells with the value 0.
It takes O(N*M).
Now, whenever we find any such cell we mark that row and column with -1. 
This process takes O(N+M). 
Another O(N*M) is taken to mark all the cells with -1 as 0 finally.*/

void markRow(vector<vector<int>> &matrix, int n, int m, int i) {
    // set all non-zero elements as -1 in the row i:
    for (int j = 0; j < m; j++) {
        if (matrix[i][j] != 0) {
            matrix[i][j] = -1;
        }
    }
}

void markCol(vector<vector<int>> &matrix, int n, int m, int j) {
    // set all non-zero elements as -1 in the col j:
    for (int i = 0; i < n; i++) {
        if (matrix[i][j] != 0) {
            matrix[i][j] = -1;
        }
    }
}

vector<vector<int>> zeroMatrix(vector<vector<int>> &matrix, int n, int m) {

    // Set -1 for rows and cols
    // that contains 0. Don't mark any 0 as -1:

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (matrix[i][j] == 0) {
                markRow(matrix, n, m, i);
                markCol(matrix, n, m, j);
            }
        }
    }

    // Finally, mark all -1 as 0:
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (matrix[i][j] == -1) {
                matrix[i][j] = 0;
            }
        }
    }

    return matrix;
}




/* Better Approach 
In the previous approach, we were marking the cells with -1 while traversing the matrix. 
But in this approach, we are not marking the entire row and column instead,
we are marking the ith index of row array and jth index of col array*/

/*Time Complexity: O(2*(N*M)), 
Space Complexity: O(N) + O(M)*/

vector<vector<int>> zeroMatrix_1(vector<vector<int>> &matrix, int n, int m) {
    int row_array[n]={0};
    int col_array[m]={0};


    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(matrix[i][j] == 0){

                // mark ith index of row wih 1
                row_array[i] = 1;

                // mark jth index of col wih 1:
                col_array[j] = 1;
            }
        }
    }

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            
            // Finally, mark all (i, j) as 0 whenever
            // if row[i] or col[j] is marked with 1.
            if(row_array[i] ==1 || col_array[j] == 1){
                matrix[i][j] = 0;
            }
        }
    }

    return matrix;

}



/* Optimal approach taking linear space 
time complexity is same in optimal in above case*/

vector<vector<int>> zeroMatrix_Optimal(vector<vector<int>> &matrix, int n, int m) {
    // int row_array[n]={0}; ----> matrix[..][0] 
    // int col_array[m]={0}; ----> matrix[0][...]


    // this will be used to mark the first column as the
    // matrix[0][0] will be used to mark the first row
    int col0 = 1;

    // step 1: Traverse the matrix and
    // mark 1st row & col accordingly:

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(matrix[i][j] == 0){

                // mark ith index of row wih 0
                matrix[i][0] = 0;

                // mark jth index of col wih 0:
                if(j != 0)
                    matrix[0][j] = 0 ;
                else
                    col0 = 0;
            }
        }
    }

    // Step 2: after marking iterate from last cell or front and update the value  
    // leaving the first row and first col
    
    for(int i=1;i<n;i++){
        for(int j=1;j<m;j++){

            if(matrix[i][j] != 0 ){

                //check for row and col
                if( matrix[0][j] ==0 || matrix[i][0] == 0 ){
                    matrix[i][j] = 0 ;
                }

            }
        }
    }

    // Step 3: now Updating  the first row 
    if(matrix[0][0] == 0){
        for(int j=0;j<m;j++){
            matrix[0][j] =0;
        }
    }
    
    // now Updating  the first row 

    if(col0 ==0 ){
        for(int i=0;i<n;i++) matrix[i][0] = 0;
    }
    

    return matrix;

}


int main(){
    vector<vector<int>>matrix = {{1,1,1,0},{1,0,1,1},{1,1,1,1}};
    int row = matrix.size();
    int col = matrix[0].size();
    cout<<"The given matrix is:\n";
    print_Matrix(matrix,row,col);


    vector<vector<int>>res = zeroMatrix_Optimal(matrix,row,col);
    cout<<"Final matrix is:\n";
    print_Matrix(matrix,row,col);



}