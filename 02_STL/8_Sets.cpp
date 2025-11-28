#include <bits/stdc++.h>
using namespace std;

void print_set(const set<int>& s) {
    for (auto it: s) {
        cout << it << " ";
    }
    cout<<endl;
}

void explain_set( set<int> s) {
    cout << "The original set is:\n";
    print_set(s);
    
    // using find method 
    auto it = s.find(3);
    if (it != s.end()) {
        int index = distance(s.begin(), it);  // Correct way to find the index
        cout << *it << " is at index: " << index << endl; // Will print 3
    } else {
        cout << "Element not found" << endl;
    }
    
    auto it1 = s.find(11);
    if (it1 != s.end()) {
        cout << *it1 << " is at index: " << distance(s.begin(), it1) << endl; // Will print the value if found
    } else {
        cout << "Element 11 not found" << endl; // Will print "Element not found"
    }
    
    
    // using erase function
    s.erase(it);
    cout<<"\nThe set after deleting the iterator pointing to 3\n";
    print_set(s);
    
    s.erase(7);
    cout<<"\nThe set after deleting the element 7\n";
    print_set(s);
    
    auto it2=s.find(4);
    auto it3=s.find(6);
    s.erase(it2,it3);
    cout<<"\nThe set after deleting a portion starting to index of 4 and upto 6\n";
    print_set(s);
}

void print_set(const multiset<int>& s) {
    for (auto it: s) {
        cout << it << " ";
    }
    cout<<endl;
}

void explain_multiset( multiset<int> s) {
    cout << "The original multi set is:\n";
    print_set(s);
    
    // using find method 
    auto it = s.find(3);
    if (it != s.end()) {
        int index = distance(s.begin(), it);  // Correct way to find the index
        cout <<"first "<< *it << " is at index: " << index << endl; // Will print 3
    } else {
        cout << "Element not found" << endl;
    }
    
    auto it1 = s.find(11);
    if (it1 != s.end()) {
        cout << *it1 << " is at index: " << distance(s.begin(), it1) << endl; // Will print the value if found
    } else {
        cout << "Element 11 not found" << endl; // Will print "Element not found"
    }
    
    
    // using erase function
    s.erase(it);
    cout<<"\nThe multi set after deleting the iterator pointing to 3\n";
    print_set(s);
    
    s.erase(5);
    cout<<"\nThe multi set after deleting the element 5\n";
    cout<<"All occurence of 5 will be deleted\n";
    print_set(s);
    
    auto it2=s.find(4);
    auto it3=s.find(6);
    s.erase(it2,it3);
    cout<<"\nThe set after deleting a portion starting to index of 4 and upto 6\n";
    print_set(s);
}

int main() {
    set<int> s;
    s.insert(1);
    s.insert(3);
    s.insert(3); // Duplicate, will be ignored by set
    s.insert(4);
    s.insert(5);
    s.insert(5); // Duplicate, will be ignored by set
    s.insert(6);
    s.insert(7);
    s.insert(8);
    
    explain_set(s);
    
    return 0;
}
