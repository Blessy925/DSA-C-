
#include <bits/stdc++.h>
using namespace std;

class solution{
    public :

        void solve(string digits , int index , string current , vector<string>& ans){
//recursion happening here
            if(index == digits.size()){
                ans.push_back(current);
                return;
            }

            string phone[] = {"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};

            string letters = phone[digits[index] - '0'];

            for(int i = 0; i < letters.size();i++){

                current.push_back(letters[i]);
                solve(digits, index + 1 , current ,ans );
                current.pop_back();
            }
        }

        vector<string> letterCombinations(string digits){

            vector<string> ans;

            if(digits.empty()){
                return ans;
            }
            else{
                solve(digits , 0 , "",ans);
            }
            return ans;
        }
};

int main() {

    solution obj;

    string digits = "23";

    vector<string> result = obj.letterCombinations(digits);

    cout << "All combinations are:\n";

    for(int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }

    return 0;
}

