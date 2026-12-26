
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int secondHighestOccurringElement(vector<int> arr) {

        if (arr.empty()) {
            return -1;
        }

        bool hasHighest = false;
        bool hasSecond = false;

        int highestFrequency = 0;
        int secondFrequency = 0;

        int highestElement = 0;
        int secondElement = 0;

        for (int i = 0; i < arr.size(); i++) {

            bool alreadyCounted = false;

            for (int j = 0; j < i; j++) {
                if (arr[j] == arr[i]) {
                    alreadyCounted = true;
                    break;
                }
            }

            if (alreadyCounted) {
                continue;
            }

            int currentFrequency = 0;

            for (int j = 0; j < arr.size(); j++) {
                if (arr[j] == arr[i]) {
                    currentFrequency++;
                }
            }

            int currentElement = arr[i];

            if (!hasHighest) {
                highestFrequency = currentFrequency;
                highestElement = currentElement;
                hasHighest = true;
            }

            else if (currentFrequency > highestFrequency) {
                secondFrequency = highestFrequency;
                secondElement = highestElement;
                hasSecond = true;

                highestFrequency = currentFrequency;
                highestElement = currentElement;
            }

            else if (currentFrequency == highestFrequency) {
                if (currentElement < highestElement) {
                    highestElement = currentElement;
                }
            }

            else {
                if (!hasSecond ||
                    currentFrequency > secondFrequency ||
                    (currentFrequency == secondFrequency && currentElement < secondElement)) {

                    secondFrequency = currentFrequency;
                    secondElement = currentElement;
                    hasSecond = true;
                }
            }
        }

        if (!hasSecond) {
            return -1;
        }

        return secondElement;
    }
};

int main() {

    vector<int> arr = {1, 1, 2, 2, 2, 3, 3, 4};

    Solution solution;

    int answer = solution.secondHighestOccurringElement(arr);

    cout << answer << "\n";

    return 0;
}
