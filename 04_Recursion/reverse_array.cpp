#include<bits/stdc++.h>
using namespace std;

void print_array(vector<int>a){
    for(auto it:a) cout<<it<<' ';
}


void reverse_array_using_extra_array(vector<int>a){
    
    int l=size(a);
    cout<<"\nThe size of the duplicate array to be formed."<<l<<endl;
    vector<int>dup;
    for(int i = l-1;i>=0;i--){
        dup.emplace_back(a[i]);
    }
    cout<<"The reversed array is\n";
    print_array(dup);
}

void reverse_array_without_extra_array(vector<int>a){
    
    int l=size(a);

    for(int i = l-1;i>=l/2;i--){
        swap(a[l-i-1],a[i]);
    }
    cout<<"\nThe reversed array without using an extra array is\n";
    print_array(a);
}

void reverse_array_recursion(vector<int>& a, int start, int end) {
    if (start >= end) return;
    swap(a[start], a[end]);
    reverse_array_recursion(a, start + 1, end - 1);
}
int main(){
    int n;
    cout<<"Enter the number of elements of the given array:";
    cin>>n;
    
    vector<int>arr;
    cout<<"\nEnter the elements of the array:\n";
    for(int i=0;i<n;i++){
        int temp;
        cin>>temp;
        arr.push_back(temp);
    }
    cout<<"The original array is:\n";
    print_array(arr);
    
    reverse_array_using_extra_array(arr);
    
    vector<int> arr_copy = arr; // Create a copy for the next function
    reverse_array_without_extra_array(arr_copy);

    arr_copy = arr; // Reset the copy for the recursive function
    reverse_array_recursion(arr_copy, 0, n - 1);
    cout << "\nThe reversed array using recursion is:\n";
    print_array(arr_copy);
    
    vector<int> arr1=arr;
    reverse(arr1.begin(),arr1.end());
    cout<<"\nUsing the reverse function:\n";
    print_array(arr1);
}