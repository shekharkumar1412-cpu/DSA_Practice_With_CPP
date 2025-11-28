#include <bits/stdc++.h>
using namespace std;

void count_digit_brute(int n){
    int cnt = 0;
    int temp =n;
    while(temp>0){
        cnt++;
        temp/=10;
    }
    cout<<"\nusing the brute force method time required is  O(log10(N)+1)"<<"\nThe number of digits is:"<<cnt;
}

void count_digit_optimal(int n){
    int cnt = int (log10(n)+1);
        
    cout<<"\n\n\nUsing the optimal method time required is O(1) \n The number of digits is:"<<cnt;    

}


int main() {
    int n;
    cout<<"Enter the value of the n:";
    cin>>n;
    
    count_digit_brute(n);
    count_digit_optimal(n);
    return 0;
}
