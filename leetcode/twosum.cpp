
#include<bits/stdc++.h>

using namespace std;


class solution{
    public:

        int twosum(vector<int>& nums , int target){

            unordered_map<int,int> mp;

            for(int i = 0; i<nums.size(); i++){

                int needed = target - nums[i];

                if(mp.find(needed) != mp.end()){

                    return {mp[needed] , i};
                }

                mp[nums[i]] = i;

            }
            return{};
        }
};

int main(){

    vector<int> arr = {1,2,3,3,4,5};

    int target = 6;

    solution obj;

    cout<< obj.twosum(arr , target);
}