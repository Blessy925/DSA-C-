#include<bits/stdc++.h>

using namespace std;

class arrays{
    public:
        
        long long countodd(const vector<int>& num){

            long long oddcount = 0;

            for(auto i : num){
                if(i % 2 != 0){
                    oddcount++;
                }
            }
            return oddcount;
        }

};

int main(){
    
}


