#include<bits/stdc++.h>

using namespace std;

class solution{
    public:
       
    bool iscomparater(int n){
        int sum = 0;
        if(n == 0){
            return 1;
        }

        for(int i = 1; i<n; i++){
            sum += i ;
        }
        return sum == n;

    }
}