#include <iostream>
#include<bits/stdc++.h>
using namespace std;

// when only lowercase alphabets are allowed

void lowercase_alphabets_only_character_hashing(string s){
    int hash[26]={0};
    for(int i=0;i<s.size();i++){
        hash[s[i]-'a']+=1;
    }
    
    int q;
    cout<<"\nEnter the number of times for which you want to search:";
    cin>>q;
    while(q--){
        cout<<"Enter the character:";
        char c;
        cin>>c;
        
        cout<<"The no of times "<<c<<" ocurred is:"<<hash[c-'a']<<endl;
    }
}

void character_hashing(string s){
    int hash[256]={0};
    for(int i=0;i<s.size();i++){
        hash[s[i]]+=1;
    }
    int q;
    cout<<"\nEnter the number of times for which you want to search:";
    cin>>q;
    while(q--){
        cout<<"Enter the character:";
        char c;
        cin>>c;
        
        cout<<"The no of times "<<c<<" ocurred is:"<<hash[c]<<endl;
    }
    
}

int main() {
    string s;
    cout<<"Enter the string:";
    cin>>s;

    lowercase_alphabets_only_character_hashing(s);
    
    cout<<"When all characters are there\n";
    string s1;
    cout<<"Enter the string:";
    cin>>s1;
    character_hashing(s1);    

    return 0;
}