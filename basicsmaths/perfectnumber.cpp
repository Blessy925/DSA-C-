#include<bits/stdc++.h>

using namespace std;

class solution{
    public:
       
    bool isperfectnumber(int n){
        int sum = 0;
        if(n < 1){
            return 1;
        }

        for(int i = 1; i<n; i++){
            sum += i ;
        }
        return sum == n;

    }
}