#include<bits/stdc++.h>
using namespace std;


int main() {
    string s;
    cout<<"Enter the string:";
    cin>>s;
    
    // pre fetch
    map<char,int>hash_mp;
    for(int i=0;i<s.size();i++){
        hash_mp[s[i]]++;
    }

    int q;
    cout<<"\nEnter the number of times for which you want to search:";
    cin>>q;
    while(q--){
        cout<<"Enter the element:";
        char c;
        cin>>c;
        
        cout<<"The no of times "<<c<<" ocurred is:"<<hash_mp[c]<<endl;
    }
    return 0;
}