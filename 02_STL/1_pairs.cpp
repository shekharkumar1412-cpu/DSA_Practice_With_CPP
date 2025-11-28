#include<bits/stdc++.h>
using  namespace std;

int main(){
    // normal pair

    pair<int,int>p={1,3};
    cout<<"First number:"<<p.first;
    cout<<"\nSecond number"<<p.second<<endl;


    // nested pair
    pair<int,pair<int,int>>p1={1,{2,5}};
    cout<<p1.first<<" "<<p1.second.second<<" "<<p1.second.first<<endl;

    // pair of array

    pair<int,int>arr[]={{1,15},{6,5},{2,3}};
    cout<<arr[0].second<<endl; // output = 15
    cout<<arr[2].second<<endl; // output = 3


    // Heterogenous pair
    pair<int,string>p3;
    p3= make_pair(1,"Shekhar");
    cout<<"First member:"<<p3.first;
    cout<<"\nSecond member"<<p3.second<<endl;

    return 0;
}