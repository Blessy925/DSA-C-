#include<bits/stdc++.h>

using namespace std;

class arrays{
    public:

        bool sortedarray(const vector<int>& num){

            for(int i = 1; i<num.size();i++){
                if(num[i] < num[i-1]){
                    return false;
                }
            }
            return true;

        }
};

class solution{

    public:

    bool sorting(const vector<int>& num){

        for(int i = 0 ; i< num.size()-1 ; i++){
            for(int j = i + 1; j < num.size(); j++){
                if(i > j){
                    return false;
                }
            }
        }
        return true;
    }
}

int main(){

    vector<int> nums = {1,23,34,45,67,66};

    cout<<"Given Array:";

    for(auto x : nums){
        cout<< x <<" ";
    }
    cout<<endl;

    arrays obj;

    cout<< (obj.sortedarray(nums) ? "true" :"false") <<endl;
}