/*Problem Statement: Given an array of N integers. 
Find the elements that appear more than N/3 times in the array. 
If no such element exists, return an empty vector.*/

#include <bits/stdc++.h>
using namespace std;


// brute force ----- O(n)
vector<int> majorityElement(vector<int> arr) {

    vector<int>res;
    int n = arr.size();
    for(int i=0;i<n;i++){
        
        int count = 0;
        for(int j = 0 ;j<n;j++){
            if(arr[j] == arr[i]) count++;
        }
        if(count > (n/3) && find(res.begin(), res.end(), arr[i]) == res.end())
            res.push_back(arr[i]);

        // atmost two elements can exists which occured more than N/3 
        if(res.size() == 2 ) break;
    }
    return res;
}


// approach 2 using hashing map ---> O(n) or nlogn

vector<int> majorityElementHashing(vector<int> v) {
    int n = v.size();

    // hash map
    map<int,int>mp;

    vector<int>ls;

    // least occurrence of the majority element:
    int mini = int(n / 3) + 1;
    
    for(int i=0;i<n;i++){
        mp[v[i]]++;


        if(mp[v[i]] == mini) ls.push_back(v[i]);

        if (ls.size() == 2) break;

    }
    return ls;
}


// optimal approach 
//                  ExtendedBoyer Moore's Voting Algorithm:
vector<int> majorityElementOptimal(vector<int> v) {

    int n = v.size(); //size of the array

    int cnt1 = 0, cnt2 = 0; // counts
    int el1 = INT_MIN; // element 1
    int el2 = INT_MIN; // element 2

    // applying the Extended Boyer Moore's Voting Algorithm:

    // i.e finding the two element whose occurence are maximun and second maximum 
    for (int i = 0; i < n; i++) {

        // v[i] represents the current element 
        if (cnt1 == 0 && el2 != v[i]) {
            cnt1 = 1;
            el1 = v[i];
        }
        else if (cnt2 == 0 && el1 != v[i]) {
            cnt2 = 1;
            el2 = v[i];
        }
        else if (v[i] == el1) cnt1++;
        else if (v[i] == el2) cnt2++;
        else {
            cnt1--, cnt2--;
        }
    }

    vector<int> ls; // list of answers

    // Manually check if the stored elements in
    // el1 and el2 are the majority elements:
    cnt1 = 0, cnt2 = 0;
    for (int i = 0; i < n; i++) {
        if (v[i] == el1) cnt1++;
        if (v[i] == el2) cnt2++;
    }

    // this is the min number of occurence of the element is required
    int mini = int(n / 3) + 1;
    if (cnt1 >= mini) ls.push_back(el1);
    if (cnt2 >= mini) ls.push_back(el2);

    // Uncomment the following line
    // if it is told to sort the answer array:
    // sort(ls.begin(), ls.end()); //TC --> O(2*log2) ~ O(1);

    return ls;
}


int main()
{
    vector<int> arr = {11, 33, 33, 11, 33, 11,2,2,2,2,33};

    vector<int> ans1 = majorityElement(arr);
    cout << "\nThe majority elements are using brute force: ";
    for (auto it : ans1)
        cout << it << " ";
    cout << "\n";
   

   
    vector<int> ans2 = majorityElementHashing(arr);
    cout << "\nThe majority elements are using hash approach: ";
    for (auto it : ans2)
        cout << it << " ";
    cout << "\n";



    vector<int> ans = majorityElementOptimal(arr);
    cout << "\nThe majority elements are using optimal approach: ";
    for (auto it : ans)
        cout << it << " ";
    cout << "\n";
    return 0;
}

