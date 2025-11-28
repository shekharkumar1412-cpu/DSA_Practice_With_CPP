#include<bits/stdc++.h>
using namespace std;


int main() {
    int n;
    cout<<"Enter the size of the array:";
    cin>>n;
    
    int arr[n];
    cout<<"Enter the elements of the array:\n";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    // pre fetch
    map<int,int>hash_mp;
    for(int i=0;i<n;i++){
        hash_mp[arr[i]]++;
    }

    int q;
    cout<<"\nEnter the number of times for which you want to search:";
    cin>>q;
    while(q--){
        cout<<"Enter the element:";
        int number;
        cin>>number;
        
        cout<<"The no of times "<<number<<" ocurred is:"<<hash_mp[number]<<endl;
    }
    return 0;
}