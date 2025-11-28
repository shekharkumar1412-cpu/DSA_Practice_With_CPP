

#include <iostream>
using namespace std;

void pattern(int n){
    // Write your code here.
    for(int i=0;i<2*n-1;i++){
        for(int j=0;j<2*n-1;j++){
            int top_distance = i;
            int left_distance =j;
            int bottom_distance = 2*n-2-i;
            int right_distance = 2*n-2-j;
            cout<<(n-min(min(top_distance,bottom_distance),min(left_distance,right_distance)));
            }
        
        cout<<endl;
    }

}
      


int main()
{
    int n;
    cin>>n;
    pattern(n);
    return 0;
}