/*Problem Statement: You are given a sorted array ‘arr’ of length ‘n’,
which contains positive integer positions of ‘n’ gas stations on the X-axis. 
You are also given an integer ‘k’. You have to place 'k' new gas stations 
on the X-axis. You can place them anywhere on the non-negative side of the X-axis,
even on non-integer positions. 
Let 'dist' be the maximum value of the distance between adjacent gas stations 
after adding k new gas stations.
Find the minimum value of ‘dist’.

Note: Answers within 10^-6 of th*/

#include <bits/stdc++.h>
using namespace std;

bool possible(vector<int>& arr, double min_distance, int extra_gas) {
    int n = arr.size();
    for (int i = 1; i < n; i++) {
        double dif = arr[i] - arr[i - 1];
        // Calculate how many new gas stations are required for this gap
        int needed_gas = (int) ((dif / min_distance)); 
        extra_gas -= needed_gas;
        if (extra_gas < 0) {
            return false; // Not enough gas stations to reduce the distance below min_distance
        }
    }
    return true;
}

long double minimiseMaxDistance(vector<int> &arr, int k) {
    int n = arr.size();
    
    double low = 0, high = arr[n-1] - arr[0];

// for brute force we will run a loop from low to high and return the first the occurence


    // Binary search for the minimum possible maximum distance
    while (high - low > 1e-6) {
        double mid = (low + high) / 2.0;
        if (possible(arr, mid, k)) {
            high = mid; // Try to minimize the distance
        } else {
            low = mid; // Increase the minimum distance
        }
    }
    
    return high; // Return the minimum possible maximum distance
}


int main() {
    vector<int> arr = {1, 2, 3, 4, 5};
    int k = 4;
    long double ans = minimiseMaxDistance(arr, k);
    cout << fixed << setprecision(6) << "The answer is: " << ans << "\n";
    return 0;
}
