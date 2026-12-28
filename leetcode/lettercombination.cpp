
class Solution {
public:

    void solve(int index, string digits,
               unordered_map<char, string>& mp,
               string current,
               vector<string>& result) {

        // Base condition
        if(index == digits.size()) {
            result.push_back(current);
            return;
        }

        // Get letters corresponding to current digit
        string letters = mp[digits[index]];

        // Try every possible letter
        for(int i = 0; i < letters.size(); i++) {

            current.push_back(letters[i]);

            solve(index + 1, digits, mp, current, result);

            current.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {

        if(digits.empty()) {
            return {};
        }

        unordered_map<char, string> mp = {
            {'2', "abc"},
            {'3', "def"},
            {'4', "ghi"},
            {'5', "jkl"},
            {'6', "mno"},
            {'7', "pqrs"},
            {'8', "tuv"},
            {'9', "wxyz"}
        };

        vector<string> result;

        solve(0, digits, mp, "", result);

        return result;
    }
};
