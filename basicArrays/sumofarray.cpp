#include<bits/stdc++.h>

using namespace std;

class arrays{
    public:

       int sumofarray(const vector<int>& num){

        int sum = 0;

        for(int x : num){
            sum += x;
        }
        return sum;
       }


};

int main(){

    vector<int> nums = {1,2,-3,-4,-5};
    cout<<"Given Array:" ;

    for(auto i : nums){
        cout<< i <<" ";
    }

    arrays obj;

    cout<<endl;

    cout<<"Array Sum:  " << obj.sumofarray(nums) << endl;
}