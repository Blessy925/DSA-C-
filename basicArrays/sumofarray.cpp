#include<bits/stdc++.h>

using namespace std;

class solution{
    public:

        long long sumofarray(const vector<int>& num){

            long long sum = 0;

            for(int x : num){
                sum += x;
            }

            return sum;
        }
};

int main(){

    vector<int> nums = {1,2,3,4,5};

    solution obj ;

    cout<<"Array Sum:c" <<obj.sumofarray(nums)<<endl;
}

