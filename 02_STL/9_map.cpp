#include <bits/stdc++.h>
using namespace std;

void print_map(const map<int,string>& m) {
    for (auto it: m) {
        cout << it.first << " " << it.second << endl;
    }
}

void explain_map(map<int,string> mp) {
    cout << "The original map is:\n";
    print_map(mp);
    
    // Editing the map
    mp[1] = "Shekhar";
    cout << "\nAfter editing the map:\n";
    print_map(mp);
    
    // Using find method 
    auto it = mp.find(3);
    if (it != mp.end()) {
        int index = distance(mp.begin(), it);  // Find the index
        cout << it->second << " is at index: " << index << endl; 
    } else {
        cout << "Element not found" << endl;
    }
    
    auto it1 = mp.find(11);
    if (it1 != mp.end()) {
        cout << it1->second << " is at index: " << distance(mp.begin(), it1) << endl; // Will print the value if found
    } else {
        cout << "Element 11 not found" << endl; // Will print "Element not found"
    }
}

int main() {
    map<int,string> m;
    m[1] = "shek";
    m.insert({2, "sam"});
    m[3] = "raj";
    m[4] = "ram";
    
    explain_map(m);
    
    return 0;
}
