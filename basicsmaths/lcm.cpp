#include<bits/stdc++.h>

using namespace std;

class solution{
    public:
      
        long long gcd( int a , int b){
            while(b != 0){
                int rem = a % b;
                a = b;
                b = rem;
            }
            return a;
        }

        long long lcm(int n1 , int n2){
            return 1LL * gcd(n1/(n1 , n2)*n2)
        }
}