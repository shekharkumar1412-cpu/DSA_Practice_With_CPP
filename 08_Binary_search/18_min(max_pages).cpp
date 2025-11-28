/*Problem Statement: Given an array ‘arr of integer numbers, 
‘ar[i]’ represents the number of pages in the ‘i-th’ book. 
There are a ‘m’ number of students, and the task is to allocate
all the books to the students.
Allocate books in such a way that:

* Each student gets at least one book.
* Each book should be allocated to only one student.
* Book allocation should be in a contiguous manner.

You have to allocate the book to ‘m’ students such that 
the maximum number of pages assigned to a student is minimum.
 If the allocation of books is not possible. return -1*/



#include <bits/stdc++.h>
using namespace std;

int countStudents(vector<int> &arr, int pages) {
    int n = arr.size(); //size of array.
    int students = 1;
    long long pagesStudent = 0;
    for (int i = 0; i < n; i++) {
        if (pagesStudent + arr[i] <= pages) {
            //add pages to current student
            pagesStudent += arr[i];
        }
        else {
            //add pages to next student
            students++;
            pagesStudent = arr[i];
        }
    }
    return students;
}


// using brute force method
int findPages(vector<int>& arr, int n, int m) {
    //book allocation impossible:
    if (m > n) return -1;

    int low = *max_element(arr.begin(), arr.end());
    int high = accumulate(arr.begin(), arr.end(), 0);

    for (int pages = low; pages <= high; pages++) {
        if (countStudents(arr, pages) == m) {
            return pages;
        }
    }
    return low;
}

// using optimal approach

int findPages(vector<int>& arr, int n, int m) {
    // Write your code here.
    int sum=0;
    int ans = -1;
    int maxx = INT_MIN;
    for(int i=0;i<n;i++){
        maxx = max(maxx , arr[i]);
        sum+=arr[i];
    }
    int low = maxx;
    int high = sum;
    if(n < m) return -1;
    while(low <= high ){
        int mid = low + (high - low)/2;
        int n_students = countStudents(arr , mid);
        if(n_students <= m){
            ans = mid;
            //check for smaller possible ans 
            high = mid-1;
        }
        else low = mid+1;
    }
    return ans;
}

int main()
{
    vector<int> arr = {25, 46, 28, 49, 24};
    int n = 5;
    int m = 4;
    int ans = findPages(arr, n, m);
    cout << "The answer is: " << ans << "\n";
    return 0;
}

