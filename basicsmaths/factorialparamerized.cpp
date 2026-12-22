#include<bits/stdc++.h>
using namespace std;

class solution{
    public:
       long long factorial(int n , long long fact){

        if(n == 0){
            return fact ;
        }
        return factorial(n-1, fact*n);
       }
     
};

int main(){
    
    solution obj;

    cout<< obj.factorial(8,1)<<endl;
}