/*Problem Statement: This problem has 3 variations. They are stated below:

Variation 1: Given row number r and column number c.
 Print the element at position (r, c) in Pascal’s triangle.

Variation 2: Given the row number n. Print the n-th row of Pascal’s triangle.

Variation 3: Given the number of rows n. Print the first n rows of Pascal’s triangle.

In Pascal’s triangle, each number is the sum of the two numbers 
directly above it as shown in the figure below:

*/


// variant 1 calculate nCr where n row-1 and r col-1
#include<bits/stdc++.h>
using namespace std;

int nCr(int n,int r){
    int res =1;
    for(int i=0;i<r;i++){
        res = res*(n-i);
        res = res/(i+1);
    }
    return res;
}

int pascalTriangle_variant1(int row ,int col){
    int element = nCr(row-1,col-1);// since indexing starts form zero only
    return element;
}


// variant 2  given row -- row no.
/*approach 1 
for col = 1 to n-1 ------>O(n)
    find nCr here n = row -1 and r = col -1 ---------> O(r)
    
time = O(n*r)  r =vary from 0 to n-1
*/


// optimal approach

void pascalTriangle_variant2(int n){
    int ans = 1;
    cout<<ans<<" ";
    for(int i=1;i<n;i++){
        ans = ans*(n-i);
        ans = ans/(i);

        cout<<ans<<" ";
    }
    cout<<"\n";
   
}

// variant 3 approach 1 
/*for row 1 to n 
    for col 1 to row
        find nCr  where n =row-1 and r = col -1 

time = O(n*n*r)*/


// optimal approach
vector<int> generateRow(int row) {
    vector<int>ansrow;
    long long ans =1;
    ansrow.push_back(1); // first column

    for(int i=1;i<row;i++){
        ans = ans*(row-i);
        ans = ans/i;
        ansrow.push_back(ans);

    }
    return ansrow;
}

vector<vector<int>> pascalTriangle_variant3(int n)
{
    vector<vector<int>>ans;
    for(int row = 1 ;row <= n; row++){
        ans.push_back(generateRow(row));
    }
    return ans;
}



int main(){
    int r = 6; // row number
    int c = 3; // col number

    int ans = pascalTriangle_variant1(r,c); 
    cout<<"The element at the given row "<<r<<" and column "<<c <<" is:"<<ans;


    cout<<"\nThe "<< r <<"th row of pascal triangle\n";
    pascalTriangle_variant2(r);


    int n = 5;
    cout<<"The pascal triangle upto row "<<n<<" is:\n";
    vector<vector<int>> res = pascalTriangle_variant3(n);
    for (auto it : res) {
        for (auto ele : it) {
            cout << ele << " ";
        }
        cout << "\n";
    }
}