#include<bits/stdc++.h>

using namespace std;

class solution{

    public:

        void solve(string digits , int index , string current , vector<string>& ans){

            unordered_map<char, string> phone ={{'2',"abc"},{'3',"def"},{'3',"ghi"},{'4',"jkl"},{'5',"mno"},{'6',"pqrs"},{'7',"tuv"},{'8',wxy}}

            if(index == digits.size()){
                ans.push_back(current);
                return;
            }

            string letters = phone[digits[index]];

            for(int i = 0 ; i < letters.size();i++){

                current.push_back(letters[i]);
                solve(digits , index + 1 , current , ans);
                current.pop_back();
            }
        }

        vector<string> lettercombination(string digits){

            vector<string> ans;

            if(digits.empty()){
                return ans;
            }
            else{
                solve(digits , 0 ,"",ans);
            }
            return ans;
        }

};

int main(){

    string digit = "23";

    solution obj;

    vector<string> result = obj.lettercombination(digit);

    for(auto x : result){
        cout<< x <<" ";
    }
}


