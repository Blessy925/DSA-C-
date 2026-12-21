#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin >> n;
    int largest = 0;

    while(n > 0){
      int last = n % 10;
      if(n>largest){
        largest = n;
      }
    }
    cout<< largest;
    

} 