#include<bits/stdc++.h>

using namespace std;

int gcd(int a , int b){

    while(a > 0 && b > 0){
        if(a>b){
            a = a % b;
        }else{
            b = b % a;
        }
    }

        if(a == 0){
            return a;
        }else{
            return b;
        }

   
}

int main(){
    int a ;
    int b;
    cin>> "enter a:" >> a ;
    cin>> "enter b:" >> b;

    gcd(a,b);
}