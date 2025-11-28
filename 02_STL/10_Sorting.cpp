#include <bits/stdc++.h>
using namespace std;

void print_array(int a[], int size) {
    for (int i = 0; i < size; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}

int main() {
    int a[4] = {1, 5, 3, 2};  // Correctly declare and initialize the array
    
    
    sort(a+2, a + 4);  // Sort the array partially
    print_array(a, 4);  
    
    sort(a, a + 4);  // Sort the array
    print_array(a, 4);  
    
    sort(a,a+4,greater<int>());
    print_array(a,4);

    
    return 0;
}