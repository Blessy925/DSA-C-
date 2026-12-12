
#include<bits/stdc++.h>
using namespace std;

void print17(int n) {
    for(int i = 0; i < n; i++) {

        // Print leading spaces
        for(int j = 0; j < n-i-1; j++) {
            cout << " ";
        }

        char ch = 'A';
        int mid = (2*i+1)/2;

        // Print characters
        for(int j = 0; j < 2*i+1; j++) {

            cout << ch;

            if(j < mid) {
                ch++;
            }
            else {
                ch--;
            }
        }

        // Print trailing spaces
        for(int j = 0; j < n-i-1; j++) {
            cout << " ";
        }

        cout << endl;
    }
}

int main() {
    int n = 5;
    print17(n);
    return 0;
}
