#include <iostream>
#include <limits.h> // For INT_MAX and INT_MIN

using namespace std;
int reverse(int x) {
    long long revx = 0;  // Use long long to detect overflow before casting back to int
    while (x != 0) {
        int digit = x % 10;
        revx = revx * 10 + digit;
            // Check for overflow/underflow before proceeding
        if (revx < INT_MIN || revx > INT_MAX) return 0;
        x /= 10;
    }
    return static_cast<int>(revx);
}
int main() {
    int x = 123; // Example input
    cout << "Reversed number: " << reverse(x) << endl;
    
    x = -123; // Example input
    cout << "Reversed number: " << reverse(x) << endl;

    x = 1534236469; // Example input (will cause overflow)
    cout << "Reversed number: " << reverse(x) << endl;
    
    return 0;
}
