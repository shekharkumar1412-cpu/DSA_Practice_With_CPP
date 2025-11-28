#include<bits/stdc++.h>
using namespace std;

int value(char ch){
    if(ch == 'I') return 1;
    if(ch == 'V') return 5;
    if(ch == 'X') return 10;
    if(ch == 'L') return 50;
    if(ch == 'C') return 100;
    if(ch == 'D') return 500;
    if(ch == 'M') return 1000;

}

int convertRoman_integer(string s){
    int res = 0 ;
    for(int i=0;i<s.size();i++){
        int s1 = value(s[i]);
        if(i+1 < s.size()){
            int s2 = value(s[i+1]);

            if(s2 > s1){
                res = res + (s2 - s1);
                i++;
            }
            else{
                res+= (s1);
            }
        }
        else{
            res += s1;
        }
    }
    return res;
}

int main(){
    string s = "CMXCVIII";
    int res = convertRoman_integer(s);
    cout<<"The interger value of the given number is:"<<res;
    return 0;
}