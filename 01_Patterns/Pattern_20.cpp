/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
using namespace std;

void pattern(int n){
    // Write your code here.


    // for upper pattern
    int spaces = 4*(n-1);
    for (int i=0;i<n;i++){
        
        //for stars printing
        
        for (int j=0;j<=i;j++){
            cout<<"* ";
        }

        //for spaces
        for(int j=0;j<spaces;j++){
            cout<<" ";
        }
        spaces-=4;


        // for stars
        for (int j=0;j<=i;j++){
            cout<<"* ";
        }

        cout<<"\n";
    }

    //for lower pattern
    for (int i=1;i<n;i++){
        for (int j=n;j>i;j--){
            cout<<"* ";
        }

        for(int j=0;j<spaces;j++){
            cout<<" ";
        }
        spaces+=4;
         for (int j=n;j>i;j--){
            cout<<"* ";
        }
        cout<<"\n";
    }
}


int main()
{
    int n;
    cin>>n;
    pattern(n);
    return 0;
}