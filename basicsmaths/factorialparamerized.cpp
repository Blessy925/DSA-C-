#include<bits/stdc++.h>
using namespace std;

class solution{
    public:
       long long factorial(int n , long long fact){

        if(n ==0){
            return ;
        }
        return factorial(n-1, fact*n);
       }
       return fact;
};

int main(){
    
    solution obj;

    cout<< obj.factorial(5,1)<<endl;
}