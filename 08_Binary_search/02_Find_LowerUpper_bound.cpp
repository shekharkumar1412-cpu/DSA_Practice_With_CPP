/*The lower bound algorithm finds the first or the smallest index 
in a sorted array where the value at that index 
is greater than or equal to a given key i.e. x.*/

/*The upper bound algorithm finds the first or the smallest
 index in a sorted array where the value at that
 index is greater than the given key i.e. x.
*/





/* Brute force ------> Linear Search   
Array is sorted so  iterate over array he index, i, 
where the condition arr[i] >= x is first satisfied, will be the answer.  */


                // using binary search

# include<bits/stdc++.h>
using namespace std;

int lowerBoundBS(vector<int> arr, int n, int x) {
    int low = 0;
    int high = n-1;

    int ans = n;        // in case if number is not found and greater than last 
                        // element then return the index one after the last element

    while(low <= high){
        int mid = low + (high-low)/2;
        if(arr[mid]>= x){
            // mid can be a possible answer
            ans = mid;

            // look in left subarray as well for possible smaller index
            high = mid-1;

        }
        else{
            // as mid can't be a possible answer
            low = mid+1;
        }

    }
    return ans;
}

int UpperBoundBS(vector<int> arr, int n, int x) {
    int low = 0;
    int high = n-1;

    int ans = n;        // in case if number is not found or last element
                        //  then return the index one after the last element

    while(low <= high){
        int mid = low + (high-low)/2;
        if(arr[mid] > x){
            // mid can be a possible answer
            ans = mid;

            // look in left subarray as well for possible smaller index
            high = mid-1;

        }
        else{
            // as mid can't be a possible answer look into right subarray
            low = mid+1;
        }

    }
    return ans;
}

int main()
{
    vector<int> arr = {3, 5, 8,9, 15, 19};
    int n = 5, x = 9;
    int ind = lowerBoundBS(arr, n, x);
    cout << "The lower bound is the index: " << ind << "\n";

    int index = UpperBoundBS(arr, n, x);
    cout << "The upper bound is the index: " << index << "\n";
    return 0;
}
