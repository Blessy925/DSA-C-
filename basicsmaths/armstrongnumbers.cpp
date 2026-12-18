#include<bits/stdc++.h>

using namespace std;


int main(){
    int n;
    cin>> n;
    int dup = n;
    int sum = 0;

    while(n>0){
        int last = n % 10;
        sum = sum + (last * last * last);
        n = n/10;
    }

    if(dup == sum){
        cout<< "it is armstrong number!!"
    }
    else{
        cout<< "it is not armstrong number!!";
    }

}