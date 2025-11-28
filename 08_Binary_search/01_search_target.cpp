/*Problem statement: You are given a sorted array of integers and a target,
 your task is to search for the target in the given array. 
 Assume the given array does not contain any duplicate numbers.*/




#include <bits/stdc++.h>
using namespace std;



 /*Iterative approach*/

int binarySearchIterative(vector<int>& nums, int target) {
    int n = nums.size(); //size of the array
    int low = 0, high = n - 1;

    // Perform the steps:
    while (low <= high) {
        int mid = (low + high) / 2;
        if (nums[mid] == target) return mid;
        else if (target > nums[mid]) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}


/*recursice approach*/

int binarySearchRecursive(vector<int>& nums, int low, int high, int target) {

    if (low > high) return -1; //Base case.

    // Perform the steps:
    int mid = (low + high) / 2;
    if (nums[mid] == target) return mid;
    else if (target > nums[mid])
        return binarySearchRecursive(nums, mid + 1, high, target);
    return binarySearchRecursive(nums, low, mid - 1, target);
}

int main()
{
    vector<int> a = {3, 4, 6, 7, 9, 12, 16, 17};
    int target = 17;
    int ind = binarySearchIterative(a, target);
    if (ind == -1) cout << "The target is not present." << endl;
    else cout << "Using iterative approach the target is at index: "
                  << ind << endl;

    int index = binarySearchRecursive(a, 0, (a.size()-1),target);
    if (index == -1) cout << "The target is not present." << endl;
    else cout << "Using Recursive approach the target is at index: "
                  << index << endl;
    return 0;
}


