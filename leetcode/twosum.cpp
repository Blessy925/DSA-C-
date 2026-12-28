#include<bits/stdc++.h>

using namespace std;

class solution{

    public:
      
       vector<int> twosum(vector<int>& nums , int target){

        unordered_map <int,int> mp;

        for(int i = 0; i< nums.size() ; i++){

            int needed = target - nums[i];

            if(mp.find(needed) != mp.end()){

                return {mp[needed] , i};
            }

            mp[nums[i]] = i;
        }
        return {};
       }
};

int main(){

    vector<int> arr = { 2, 7 ,8, 9, 11};
    int target = 17;

    solution obj;

    vector<int> result = obj.twosum(arr , target);

    for(int value : result){
        cout << value <<" ";
    }

}