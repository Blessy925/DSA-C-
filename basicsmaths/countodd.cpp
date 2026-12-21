#include<bits/stdc++.h>
using namespace std;

void printodd(int n){
    int count = 0;

    while(n > 0){
        int last = n % 10;
        if(last % 2 != 0){
            count++;
        }
        n= n/10;
    }
    cout<< count ;
}

int main(){
    int n;
    cin>> n;
    
    printodd(n);
}
