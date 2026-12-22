#include<bits/stdc++.h>

using namespace std;

class solution{
    public:
       long long  factorial(int n){
        long long fact = 1;

        for(int i = 2 ; i <= n ; i++){
            fact *= i;

        }
        return fact;
       }
}

int main(){

    int n;
    cin >> n;

    solution.obj();

    cout<< obj.factorial(n)<< endl;
}