#include<bits/stdc++.h>
using namespace std;

class Solution {
private:
    // Finds the GCD manually using repeated remainders.
    int gcd(int a, int b) {
        while (b != 0) {
            // Replacing the pair with (b, remainder) preserves its GCD.
            int remainder = a % b;
            a = b;
            b = remainder;
        }

        // When the second value is zero, the first value is the GCD.
        return a;
    }

public:
    // Returns the LCM of two positive integers.
    long long LCM(int n1, int n2) {
        // Use the manually implemented helper to find the shared divisor.
        int commonGcd = gcd(n1, n2);

        // Divide first, then perform multiplication using 64-bit arithmetic.
        return 1LL * (n1 / commonGcd) * n2;
    }
};

// Driver code
int main() {
    int n1 = 14;
    int n2 = 8;

    // Create an instance of class Solution.
    Solution sol;

    cout << sol.LCM(n1, n2) << '\n';
    return 0;
}