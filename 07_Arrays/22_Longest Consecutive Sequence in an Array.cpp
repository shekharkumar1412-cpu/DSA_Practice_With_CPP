/*Problem Statement: You are given an aay of ‘N’ integers. You need to
 find the length of the longest 
sequence which contains the consecutive elements.*/

/*Example 1:
Input:
 [100, 200, 1, 3, 2, 4]

Output:
 4

Explanation:
 The longest consecutive subsequence is 1, 2, 3, and 4.*/


#include <bits/stdc++.h>
using namespace std;


/*Time Complexity: O(N^2), N = size of the given aay.
Reason: We are using nested loops each running for approximately N times.*/
bool linearSearch(vector<int>&a, int num) {
    for(int i=0;i<a.size();i++){
        if(a[i]==num) return true;
    }
    return false;

}

int longestSuccessiveElements(vector<int>&a){

    int n=a.size();
    int longest =1;
    for(int i=0;i<n;i++){
        int ele = a[i];
        int cnt =1;

        while(linearSearch(a,ele+1)){
            ele++;
            cnt++;

        }
        longest = max(longest,cnt);
    }
    return longest;
}
 


/*We can simply sort the array and run a for loop to 
find the longest consecutive sequence.*/

int longestSuccessiveElementsSorting(vector<int>&a) {
    int n = a.size();
    if(n==0) return 0;

    sort(a.begin(),a.end());
    int lastSmaller = INT_MIN;
    int cnt = 0;
    int longest = 1;

    for(int i=0;i<n;i++){
        if(a[i]-1 == lastSmaller){
            lastSmaller = a[i];
            cnt++;
        }
        else if(a[i] !=lastSmaller){
            lastSmaller = a[i];
            cnt=1;
        }
        longest = max(longest,cnt);
    }
    return longest;

}

/* using set optimal approach*/
/*Time Complexity: O(N) + O(2*N) ~ O(3*N), where N = size of the array.
Reason: O(N) for putting all the elements into the set data structure. 
After that for every starting element, we are finding the consecutive elements. 
Though we are using nested loops,the set will be traversed at most twice in the worst case.
 So, the time complexity is O(2*N) instead of O(N2).*/

int longestSuccessiveElements(vector<int>&a) {
    int n = a.size();
    if (n == 0) return 0;

    int longest = 1;
    unordered_set<int> st;
    //put all the array elements into set:
    for (int i = 0; i < n; i++) {
        st.insert(a[i]);
    }

    //Find the longest sequence:
    for (auto it : st) {

        //checking if 'it' is a starting number i.e the smallest
        // number of the largest subsequence:
        if (st.find(it - 1) == st.end()) {
            //find consecutive numbers:
            int cnt = 1;
            int x = it;
            while (st.find(x + 1) != st.end()) {
                x = x + 1;
                cnt = cnt + 1;
            }
            longest = max(longest, cnt);
        }
    }
    return longest;

}

int main()
{
    vector<int> a = {5,6,7,100, 200, 1, 2, 3, 4};
    int ans = longestSuccessiveElementsSorting(a);
    cout << "The longest consecutive sequence is " << ans << "\n";
    return 0;
}
