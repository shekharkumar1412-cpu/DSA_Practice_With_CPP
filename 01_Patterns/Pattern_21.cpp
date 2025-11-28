/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
using namespace std;

void pattern(int n){
    // Write your code here.
    for (int i=0;i<n;i++){
        if(i==0 || i== n-1){
            for(int j=0;j<n;j++){
            cout<<"*";
        }
        }
        else{
            cout<<"*";
            for(int j=0;j<n-2;j++){
                cout<<" ";
            }
            cout<<"* ";
        }
        cout<<endl;
    }
// // outer loop for no. of rows.
//      for(int i=0;i<n;i++){
         
//          // inner loop for printing the stars at borders only.
//          for (int j = 0; j < n; j++) {

//            if (i == 0 || j == 0 || i == n - 1 || j == n - 1)
//              cout << "*";

//            // if not border index, print space.
//            else
//              cout << " ";
//          }
//          cout<<endl;
//      }
      
}

int main()
{
    int n;
    cin>>n;
    pattern(n);
    return 0;
}