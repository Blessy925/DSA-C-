#include<bits/stdc++.h>

using namespace std;

class solution{
    public:
       
    bool isperfectnumber(int n){
        int sum = 0;
        if(n < 1){
            return false;
        }

        for(int i = 1; i<n; i++){
            if(n % i == 0){
                 sum += i ;
            }
           
        }
        return sum == n;

    }
};

int main(){
    int n;
    cin>>n;

    solution obj;

    cout<< (obj.isperfectnumber(n) ? "true" : "false") <<endl;
}