#include<bits/stdc++.h>
using namespace std;

void print3(int n){

    for(int  i = 0; i<n ; i++){
        
        for(int j = 0; j<n-i;j++){
            cout << "*";
        }
        cout << endl;
    }
}

int main(){
    int n = 5;
    print3(n);
}