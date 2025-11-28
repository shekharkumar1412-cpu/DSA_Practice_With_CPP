/*Problem Statement: Given a non-empty array of integers arr, 
every element appears twice except for one. Find that single one.*/



                            // Approach 1
// search for each number presence using two loops
// outer loop set the number to checked 
// and inner loop counts freq of that number in array;
// O(n*n) time complexity


                            // Approach 2

// find the max element by running a loop --> O(n)
//using hashing store the freq of each number of array --> O(n)
//now check the number for which the freq = 1 in hash array --> O(n)



                            
                            // Approach 3


//using hashing store the freq of each number of array in a map --> O(n)
//now check the number for which the freq = 1 in hash map --> O(n)

/* Time Complexity: O(N*logM) + O(M), where M = size of the map 
i.e. M = (N/2)+1. N = size of the array.
Reason: We are inserting N elements in the 
map data structure and insertion takes logM time(where M = size of the map). */
#include <bits/stdc++.h>
using namespace std;

int getSingleElement(vector<int> &arr) {

    //size of the array:
    int n = arr.size();

    // Declare the hashmap.
    // And hash the given array:
    map<int, int> mpp;
    for (int i = 0; i < n; i++) {
        mpp[arr[i]]++;
    }

    //Find the single element and return the answer:
    for (auto it : mpp) {
        if (it.second == 1)
            return it.first;
    }

    //This line will never execute
    //if the array contains a single element.
    return -1;
}





                            // Approach 4 Optimal
/*                                  using Xor 
XOR of two same numbers is always 0 i.e. a ^ a = 0. 
XOR of a number with 0 will result in the number itself i.e. 0 ^ a = a.*/

int getSingleElement_XOR(vector<int> &arr) {
    //size of the array:
    int n = arr.size();

    // XOR all the elements:
    int xorr = 0;
    for (int i = 0; i < n; i++) {
        xorr = xorr ^ arr[i];
    }
    return xorr;
}


int main()
{
    vector<int> arr = {4, 1, 2, 1, 2};
    int ans = getSingleElement(arr);
    cout << "The single element is: " << ans << endl;

    int res = getSingleElement_XOR(arr);
    cout << "The single element is: " << res << endl;
    return 0;
}

