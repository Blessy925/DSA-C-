
#include <iostream>
#include <string>
#include <unordered_set>
#include <algorithm>
using namespace std;

int main() {
    string s;
    cin >> s;

    unordered_set<char> st;
    int left = 0, maxLen = 0;

    for (int right = 0; right < s.length(); right++) {

        while (st.find(s[right]) != st.end()) {
            st.erase(s[left]);
            left++;
        }

        st.insert(s[right]);

        maxLen = max(maxLen, right - left + 1);
    }

    cout << maxLen;

    return 0;
}
