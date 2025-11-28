#include <bits/stdc++.h>
using namespace std;


// time and space complexty -- O(n1+ n2)
double median(vector<int>& a, vector<int>& b) {
    int n1 = a.size();
    int n2 = b.size();
    int n = n1 + n2;
    vector<int> arr;
    int i = 0, j = 0;

    // Merging the two arrays
    while (i < n1 && j < n2) {
        if (a[i] < b[j]) {
            arr.push_back(a[i]);
            i++;
        } else {
            arr.push_back(b[j]);
            j++;
        }
    }

    while (i < n1) {
        arr.push_back(a[i]);
        i++;
    }

    while (j < n2) {
        arr.push_back(b[j]);
        j++;
    }

    // Finding the median
    double median = 0;
    if (n % 2 == 1) {
        median = arr[n / 2];
    } else {
        median = (arr[n / 2] + arr[n / 2 - 1]) / 2.0;
    }

    return median;
}


// doing in linear space and same time
double median_linear_space(vector<int>a , vector<int>b){
    int n1 = a.size();
    int n2 = b.size();
    int n = n1 + n2;
    double median;

    int ind1 = n/2;
    int ind2 = n/2 -1 ;
    int ind1_ele = -1;
    int ind2_ele = -1;
    int counter = 0;
    
    int i = 0 ,j = 0;
    while(i<n1 and j<n2){
        if(a[i] < b[j]){
            if(counter == ind1) ind1_ele = a[i];
            if(counter == ind2) ind2_ele = a[i];
            i++;
            counter++;
        }
        else{
            if(counter == ind1) ind1_ele = b[i];
            if(counter == ind2) ind2_ele = b[i];
            j++;
            counter++;
        }
    }
    //copy the left-out elements:
    while (i < n1) {
        if (counter == ind1) ind1_ele = a[i];
        if (counter == ind2) ind2_ele = a[i];
        counter++;
        i++;
    }
    while (j < n2) {
        if (counter == ind1) ind1_ele = b[j];
        if (counter == ind2) ind2_ele = b[j];
        counter++;
        j++;
    }
    
    //finding the median now 
    if(n %2 == 1 ) return double(ind1_ele);

    return (double(double(ind1_ele + ind2_ele))/2.0);
}

// using binary search


int main() {
    vector<int> a = {1, 4, 7, 10, 12};
    vector<int> b = {2, 3, 6, 15};
    cout << fixed << setprecision(1);
    cout << "The median of two sorted arrays is " << median_linear_space(a, b) << '\n';
    return 0;
}
