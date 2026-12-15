
#include<bits/stdc++.h>
using namespace std;

void print1(int n){
    //outer loop for printing number of rows
    for(int i = 0; i < n; i++){
        //inner loop for printing columns
        for(int j = 0; j < n; j++){
            cout << "* ";
        }
        // to start new row
        cout << endl;
    }
}
// main function
int main(){
    int n = 6;
    print1(n);
    return 0;
}

