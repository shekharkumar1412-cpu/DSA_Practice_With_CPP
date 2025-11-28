/* Problem Statement: Given two strings, check if two strings are 
anagrams of each other or not.
*/

#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

// O(nlogn)
bool CheckAnagrams(string str1, string str2) {
    // Case 1: when both of the strings have different lengths
    if (str1.length() != str2.length())
        return false;

    sort(str1.begin(), str1.end());
    sort(str2.begin(), str2.end());

    // Case 2: check if every character of str1 and str2 matches with each other
    for (int i = 0; i < str1.length(); i++) {
        if (str1[i] != str2[i])
            return false;
    }
    return true;
}

// Optimal --- O(N)
bool isAnagram_optimal(string s, string t) {
    if (s.size() != t.size()) return false;

    // Create a frequency vector of size 256 initialized to 0
    vector<int> freq(256, 0);

    // Increment frequency count for characters in 's'
    for (int i = 0; i < s.size(); i++) {
        freq[(int)(s[i])]++;
    }

    // Decrement frequency count for characters in 't'
    for (int i = 0; i < t.size(); i++) {
        freq[(int)(t[i])]--;
    }

    // Check if any frequency count is non-zero
    for (int i = 0; i < 256; i++) {
        if (freq[i] != 0) return false;
    }

    return true;
}

int main() {
    string Str1 = "INTEGER";
    string Str2 = "TEGERNI";
    

    // Corrected function call
    if (CheckAnagrams(Str1, Str2))
        cout << "True" << endl;
    else
        cout << "False" << endl;
        
    // Corrected function call
    if (isAnagram_optimal(Str1, Str2))
        cout << "True" << endl;
    else
        cout << "False" << endl;

    return 0;
}
