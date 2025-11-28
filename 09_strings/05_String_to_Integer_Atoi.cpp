 #include <bits/stdc++.h>
using namespace std;

#include <string>
#include <climits>

class Solution {
public:
    int myAtoi(string S) {
        int i = 0;
        int sign = 1;
        long long res = 0; // Use long long to handle overflow

        // Remove leading whitespaces
        while (i < S.size() && S[i] == ' ') i++;

        // Check for sign
        if (i < S.size() && (S[i] == '+' || S[i] == '-')) {
            sign = (S[i] == '-') ? -1 : 1;
            i++;
        }

        // Convert digits to integer
        while (i < S.size() && S[i] >= '0' && S[i] <= '9') {
            res = res * 10 + (S[i] - '0');

            // Check for overflow
            if (res * sign > INT_MAX) return INT_MAX;
            if (res * sign < INT_MIN) return INT_MIN;

            i++;
        }

        return res * sign;
    }
};

int main() {
    Solution sol;
    
    // Test cases
    vector<string> testCases = {
        "42",
        "   -42",
        "4193 with words",
        "words and 987",
        "-91283472332",
        "   +004500"
    };
    
    for (const string& testCase : testCases) {
        cout << "Input: \"" << testCase << "\" ---------> Output: " << sol.myAtoi(testCase) << endl;
    }

    return 0;
}
