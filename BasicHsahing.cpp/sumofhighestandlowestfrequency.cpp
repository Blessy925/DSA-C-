#include<bits/stdc++.h>

using namespace std;

class solution{
    public:

       int sumoflowestandhighest(vector<int>& arr){


        int n = arr.size();
        int maxfreq = 0;
        int minfreq = n;
        vector<bool> visited(n, false);

        for(int i = 0; i< n; i++){

            if(visited[i]){
                continue;

            }

            int freq  = 0;
            for(int j = i; j < n ; j++){
                if(arr[j] == arr[i]){
                    freq++;
                    visited[j] = true;
                }
            }

            maxfreq = max(maxfreq , freq);
            minfreq = min(minfreq, freq);
        }
        return maxfreq + minfreq;

       }
};

int main(){

    vector<int> arr = {1,1,1,2,2,2,3};

    solution obj;

    cout<<obj.sumoflowestandhighest(arr)<<endl;


}


