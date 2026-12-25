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

class arrays{
    public:

       v
}

int main(){

    vector<int> array = { 1,2,3,4,5};

    cout<<"Given Array: ";

    for(int x : array){
        cout<< x <<" ";
    }
    cout<< endl;

    solution obj;

    cout<<"Reverse Array: ";

    obj.reversearray(array);
}