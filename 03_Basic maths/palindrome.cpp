// Online C++ compiler to run C++ program online
#include<bits/stdc++.h>
using namespace std;

 bool isPalindrome(int x) {
        vector<int>rev;
        vector<int>w;
        int n=x;
        if(n>=0){
            while (n>0) {
                int digit = n % 10;
                n /= 10;
                rev.push_back(digit);
            }
            w=rev;
            reverse(w.begin(),w.end());

            if(w==rev) return true;
            else return false;
        }
        return false;
        
    }
int main() {
    int n;
    cout<<"Enter the number:";
    cin>>n;
    int res=isPalindrome(n);
    if(res == true) cout<<"\nGiven number is palindrome";
    else cout<<"Given number is not palindrome";
    return 0;
}