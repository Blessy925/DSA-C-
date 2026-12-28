#include<bits/stdc++.h>

using namespace std;

class solution{

    public:

        int romantointeger(string s){

            unordered_map <char, int> mp = {
                {'I',1},
                {'X',5},
                {'X',10},
                {'L',50},
                {'C',100},
                {'D',500},
                {'M',1000}};

            int result = 0;

            for(int i =0 ; i< s.size(); i++){

                if(i+1 < s.size() && mp[s[i]] < mp[s[i+1]]){

                    result -= mp[s[i]];

                }
                else{
                    result += mp[s[i]];
                }
            }
            return result;
        }
};

int main(){

    string s = "MCMXCIV";

    solution obj;

    cout<< obj.romantointeger(s);
}