#include<bits/stdc++.h>
using namespace std;

class solution{
    public:
       long long factorial(int n , long long fact){

        if(n==0){
            return;
        }
        return factorial(n-1;fact*n);
       }
}

int main(){
    int n;
    cin>> n;

    solution obj;

    cout<< obj.factorial(n)<<endl;
}