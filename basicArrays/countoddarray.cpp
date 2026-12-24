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

    vector<int> nums = {23,45,67,3,5};

    cout<< "Given array:";

    for(auto j : nums){
        cout << j <<" ";
    }
    cout<< endl;

    arrays obj;

    cout<< obj.countodd(nums) << endl;
}


