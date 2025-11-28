#include <bits/stdc++.h>
using namespace std;

int main() {


    // list is similar to vector 
    list<int>ls;
    ls.push_back(1);
    ls.emplace_back(2);
    

    // only difference is that it supports push_front which is preffered 
    // over insert because insert is a costly operation
    
    ls.push_front(5);
    ls.emplace_front(11);
    
    for(auto i : ls) cout<<i<<" ";
    
    return 0;
}