#include<bits/stdc++.h>

using namespace std;

class solution{
    public :
    int longestsubstring(string s){

    int hash[256] = {0};
    int left = 0;
    int maxlen = 0;
    
    for(int right = 0 ; right < s.size() ; right++){

        while( hash[s[right]] == 1){

            hash[s[left]] = 0;
            left++;
        }
        hash[s[right]] = 1;

        maxlen = max(maxlen , right - left + 1);
    }
    return maxlen;
 }

};


int main(){
    string str = "abcdabc";

    solution obj ;

    cout<< obj.longestsubstring(str);
}

