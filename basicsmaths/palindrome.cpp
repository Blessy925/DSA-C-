#include<bits/stdc++.h>

using namespace std;


int main(){
    int n;
    cin>>n;
    int dup = n;
    int reverse = 0;

    while(n>0){
        int last = n % 10;
        reverse = (reverse * 10) + last;
        n = n/10;
    }
    cout<< endl;
    
    if(dup == reverse){
        cout<< "it is palindrome!!";
    }else{
        cout<< "it is not palindrome!!";
    }

}