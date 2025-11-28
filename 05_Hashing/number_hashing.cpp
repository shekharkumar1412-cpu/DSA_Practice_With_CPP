// given a array find the number how many times a paticular element 
// repeated for q differnt elements

// using a simple loop and update the count for each elements will take O(qn)
// time which is too much 

// so we will be using Hashing here in order to get it done in lesser time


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
    
    int hash[15]={0};
    for(int i=0;i<n;i++){
        hash[arr[i]]+=1;
    }
    
    int q;
    cout<<"\nEnter the number of times for which you want to search:";
    cin>>q;
    while(q--){
        cout<<"Enter the element:";
        int number;
        cin>>number;
        
        cout<<"The no of times "<<number<<" ocurred is:"<<hash[number]<<endl;
    }
    return 0;
}