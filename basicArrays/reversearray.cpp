#include<bits/stdc++.h>

using namespace std;

class solution{
    public:
        
    void arrayreverse (const vector<int>& nums){
        int n = nums.size();
        for(int i = n - 1; i <= 0; --i) {
            cout<< nums[i] <<" ";

        }
    } 
};

int main(){
    vector<int> num = {3,-1,2,5};
    cout<<"Given Array: ";

    for(auto x : num){
        cout<< x << " ";
    }
    cout<< endl;

    solution obj;
    cout<<"Reversed Array:";

    obj.arrayreverse(num);

}