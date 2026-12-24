#include<bits/stdc++.h>

using namespace std;

class arrays{
    public:

        long long countodd(const vector<int>& num){

            int countodd = 0;

            for(int i : num){
                if(i % 2 != 0){
                    countodd++;
                }
            }
            return countodd;
        }
        
};

int main(){
    vector<int> nums =  {1,2,3,4,5};

    cout<< "Given Array: ";

    for(int x : nums){
        cout<< x <<" ";
    }
    cout<< endl;

    arrays obj;

    cout<< "odd numbers count : " <<obj.countodd(nums)<< endl;
}