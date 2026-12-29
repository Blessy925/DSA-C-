#include<bits/stdc++.h>

using namespace std;

class solution{

    public:

        void solve(int digits , string current , vector<string>& ans){

            if(index == digits.size()){
                ans.push_back(current);
                return;
            }

            string phone[] = {"","","abc","def","ghi","jkl","mno","pqr","stu","vwx","xyz"};

            string letters = {phone[digits[index]] - '0'};

            for(int i = 0; i < letters.size(); i++){

                current.push_back(letters[i]);
                solve(digits , index + 1 , current , ans);
                current.pop_back();

            }

            vector<string> lettercombination(string digits){

                vector<string> ans;
                
                if(digits.empty()){
                    return ans;
                }
                else{
                    solve(digits , "0", "", ans);
                }
               
        
            }
             return ans;

        }

};

int main() {

    Solution obj;

    string digits = "23";

    vector<string> result = obj.letterCombinations(digits);

    cout << "All combinations are:\n";

    for(int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }

    return 0;
}

