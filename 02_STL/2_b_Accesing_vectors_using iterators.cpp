#include<bits/stdc++.h>
using namespace std;

int main(){

    // declaring a vector
    vector<int>v={11,15,16,17,18,166};
    
    // using the iterator v.begin() printing elements of a vector
    vector<int>::iterator it = v.begin();
    cout<<"using the iterator v.begin() printing elements of a vector\n"
    <<*(it)<<"\n";

    it++;
    cout<<*(it)<<"\n";

    it+=3;
    cout<<*(it)<<"\n";


    // using the iterator v.end() printing elements of a vector
    vector<int>::iterator it1 = v.end();
    cout<<"using the iterator v.end() printing elements of a vector\n"
    <<*(it1)<<"\n";                 // some garbage value

    it1--;
    cout<<*(it1)<<"\n";             // last element of the vector

    it1-=3;
    cout<<*(it1)<<"\n";             // output is 16 last 4th element



    // printing elements of the vector using iterator and loop
    
    vector<int>::iterator it2 = v.begin();
    for(it2;it2!=v.end();it2++){
        cout<<*(it2)<<" ";
    }

    // printing elements of a vector using auto keyword

    for(auto it3= v.begin();it3!=v.end();it3++){
        cout<<*(it3)<<" ";
    }

    // using a shortcurt to print elements of a array
        for(auto it:v){
        cout<<it<<" ";
    }


    return 0;
}