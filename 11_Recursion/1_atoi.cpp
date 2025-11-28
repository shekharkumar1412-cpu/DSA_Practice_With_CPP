#include <string>
#include <climits>

class Solution {
public:
    int myAtoi(string S) {
        int i = 0;
        while (i < S.size() && S[i] == ' ') i++;  // Remove leading whitespaces

        int sign = 1;
        if (i < S.size() && (S[i] == '+' || S[i] == '-')) {  // Check for sign
            sign = (S[i] == '-') ? -1 : 1;
            i++;
        }

        return myAtoiRecursive(S, i, 0, sign);  // Call the recursive function
    }

private:
    // Recursive helper function
    int myAtoiRecursive(const string& S, int i, long long res, int sign) {
        // Base case: Stop if out of bounds or if current character is not a digit
        if (i >= S.size() || S[i] < '0' || S[i] > '9') {
            return res * sign;
        }

        // Convert the current character to a digit and update result
        res = res * 10 + (S[i] - '0');

        // Check for overflow
        if (res * sign > INT_MAX) return INT_MAX;
        if (res * sign < INT_MIN) return INT_MIN;

        // Recursive call with the next character
        return myAtoiRecursive(S, i + 1, res, sign);
    }
};
