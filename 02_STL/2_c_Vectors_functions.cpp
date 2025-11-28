#include<bits/stdc++.h>
using namespace std;

void explain_erase_function(vector<int>v){
    // erase function to delete a single item of a vector 
    cout<<"After deleting the element at first index of the vector v\n";
    v.erase(v.begin()+1);
    for (auto it : v){
        cout<<it<<" ";
    }


    // deleting more than one element of a vector using erase function
    cout<<"\nDeleting more than one element of the vector: \n";
    v.erase(v.begin()+1,v.begin()+4);       // {11,19,21}  
                                        //   [v.begin()+1,v.begin()+4)
    for (auto it1 : v){
        cout<<it1<<" ";
    }

    
}

void explain_insert_function(){
    vector<int>v={10,20,30,40};

    cout<<"Printing the original vector:\n";
    for(auto i:v)  cout<<i<<" ";

    // inserting a single element at a specified index in vector v
    v.insert(v.begin()+1,2);

    cout<<"\nAfter inserting element two at index 1:\n ";
    for(auto it:v){
        cout<<it<<" ";
    }
    cout<<"\n";

    // inserting a  element a given number of times at a specified index in vector v
    v.insert(v.begin()+1, 5,7);

    cout<<"After inserting element 7 at index 1 5 times :\n ";
    for(auto it:v){
        cout<<it<<" ";
    }
    cout<<"\n";


    // inserting a vector in another vector

    vector<int>v1(2,23);
    vector<int>v2={11,12};
    cout<<"\n inserting a vector v2 in v1:\n";
    v1.insert(v1.begin()+1,v2.begin(),v2.end());
    for(auto it:v1) cout<<it<<" ";
}

int main(){
    vector<int>v={11,15,16,17,18,19,21};

    explain_erase_function(v);
    explain_insert_function();

    cout<<"\nsize of the vector is: "<<v.size()<<"\n";
    
    cout<<"Before deleting the last element of the vector v\n";
    for (auto i:v) cout<<i<<" ";
    v.pop_back();
    cout<<"After deleting the last element of the vector v\n";
    for (auto i:v) cout<<i<<" ";

    vector<int>v1(3,13);
    vector<int>v2={1,2,3,4};
    v1.swap(v2);        // to swap two vectors
    for(auto i : v1) cout<<i<<" ";
    return 0;
}