#include<bits/stdc++.h>

using namespace std;

class arrays{
    public:

        long long countodd(const vector<int>& num){

            int countodd = 0;

            for(int i : num){
                if(num % i != 0){
                    countodd++
                }
            }
            return countodd;
        }
        
}