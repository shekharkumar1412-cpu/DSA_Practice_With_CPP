/*Problem Statement: A monkey is given ‘n’ piles of bananas, 
whereas the 'ith' pile has ‘a[i]’ bananas. 
An integer ‘h’ is also given, which denotes the time (in hours) 
for all the bananas to be eaten.

Each hour, the monkey chooses a non-empty pile of bananas and eats ‘k’ bananas.
If the pile contains less than ‘k’ bananas, 
then the monkey consumes all the bananas and won’t eat any more bananas in that hour.

Find the minimum number of bananas ‘k’ to eat per hour so that the monkey 
can eat all the bananas within ‘h’ hours.*/

#include <bits/stdc++.h>
using namespace std;

// brute force

int findmax(vector<int>arr){
    int max_res = INT_MIN;
    int n = arr.size();
    for(int i =0;i<n;i++){
        max_res = max(max_res , arr[i]);
    }
    return max_res;
}

int find_total_time(vector<int>arr , int rate){
    int total_time = 0;
    for(int i =0;i<arr.size();i++){
        total_time+= ceil((double)(arr[i])/ double(rate));
    }
    return total_time;
}

int minimumRateToEatBananas(vector<int>a , int h){
    int max_rate = findmax(a);      // O(n) n array size
    int req_rate;
    //starting from the rate = 1 upto max_rate calculating total time to eat the banans
    
    for(int i = 1;i<=max_rate;i++){         //O(Max_rate*n)
        int total_time = find_total_time(a,i);
        // cout<<"total time at rate "<<i<<" is:"<<total_time<<"\n";
        if(total_time == h){
            req_rate = i;
        }
    }
    return req_rate;
}




// using binary search
int findMinRateToEatBanana(vector<int> arr, int h) {
    int max_rate = *max_element(arr.begin(), arr.end());  // Find maximum element in the array
    int min_rate = 1;
    int req_rate = max_rate;  // Initialize to max_rate

    while (min_rate <= max_rate) {
        int mid_rate = min_rate + (max_rate - min_rate) / 2;
        int time = find_total_time(arr, mid_rate);

        if (time <= h) {
            req_rate = mid_rate;  // Potential solution, so update req_rate
            max_rate = mid_rate - 1;  // Try to find a smaller rate
        } else {
            min_rate = mid_rate + 1;  // Increase the rate
        }
    }
    return req_rate;
}

int main()
{
    vector<int> v = {7, 15, 6, 3};
    int h = 8;
    int ans = minimumRateToEatBananas(v, h);
    cout << "Koko should eat atleast " << ans << " bananas/hr.\n";


    int res = findMinRateToEatBanana(v,h);
    cout<<"using binary search Koko should eat atleast "<<res<<" bananas/hr.";
    return 0;
}

