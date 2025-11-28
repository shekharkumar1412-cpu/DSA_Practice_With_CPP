#include <bits/stdc++.h>
using namespace std;

int main() {
    int num = 7;
    int cnt = __builtin_popcount(num);  // Count the number of 1-bits in 'num'
    cout <<"Printing the number of 1 in the binary notation of "<< num<<"is :" << cnt << endl;  // Output: 3 (since 7 in binary is 111)
    
    long long n = 123456789;
    int cnt_ll = __builtin_popcountll(n);  // Count the number of 1-bits in 'n' (long long)
    cout <<"Printing the number of 1 in the binary notation of long long n:" << cnt_ll << endl;  // Output will depend on the binary representation of 'n'
    
    
    // to print all the permutations of a given string
    //make sure it is sorted
    
    string s="213";
    sort(s.begin(),s.end());
    cout<<"\n\n\n\nAlways sort the string in increasing order in order to print all permutations\n";
    cout<<"\nPrinting all permuations of the given string:\n";
    do{
        cout<<s<<" ";
        
    }while(next_permutation(s.begin(),s.end()));
    
    
    int a[5]={1,2,5,6,3};
    int max_i=*(max_element(a,a+4));
    cout<<"\n\n\nMax element of the given array is:"<<max_i;
    
    
    return 0;
}
