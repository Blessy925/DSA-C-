#include<bits/stdc++.h>

using namespace std;

class Solution {
public:
    int primeUptoN(int n) {

        if (n < 2) {
            return 0;
        }

        vector<bool> isPrime(n + 1, true);

        isPrime[0] = false;
        isPrime[1] = false;

        for (int i = 2; i <= n / i; i++) {

            if (isPrime[i] == true) {

                for (int j = i * i; j <= n; j += i) {
                    isPrime[j] = false;
                }

            }
        }

        int count = 0;

        for (int i = 2; i <= n; i++) {
            if (isPrime[i] == true) {
                count++;
            }
        }

        return count;
    }
};

int main() {
    Solution sol;

    cout << sol.primeUptoN(10);

    return 0;
}
