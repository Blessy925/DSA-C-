#include<bits/stdc++.h>

using namespace std;

class solution{

    public:
       
        void reversearray(const vector<int>& nums){
            int n = nums.size();

            for(int i = n-1 ; i >= 0 ; i-- ){
                cout<<nums[i]<<" ";
            }
        }
};

int main(){
    
}