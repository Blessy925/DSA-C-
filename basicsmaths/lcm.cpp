#include<bits/stdc++.h>

using namespace std;

class solution{
    private:

       long long gcd(int a , int b){
        while(b != 0){
            a = a % b;
            a = b;
            b = rem;
        }
       }
       return a;

       public:

         long long lcm(int n1 ,  int n2){
            return 1LL * (n1/gcd(n1,n2) * n2);
         }
};

int main(){
    int a = 14 ;
    int b = 7;

    solution obj;

    cout << obj.lcm(a,b)<<endl;

}