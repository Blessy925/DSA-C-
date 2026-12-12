
#include<bits/stdc++.h>
using namespace std;

void print19(int n) {
    int inis = 0;

    // Upper half
    for(int i = 0; i < n; i++) {

        for(int j = 0; j < n-i; j++) {
            cout << "*";
        }

        for(int j = 0; j < inis; j++) {
            cout << " ";
        }

        for(int j = 0; j < n-i; j++) {
            cout << "*";
        }

        inis += 2;
        cout << endl;
    }

    inis = 2*(n-1);

    // Lower half
    for(int i = 0; i < n; i++) {

        for(int j = 0; j <= i; j++) {
            cout << "*";
        }

        for(int j = 0; j < inis; j++) {
            cout << " ";
        }

        for(int j = 0; j <= i; j++) {
            cout << "*";
        }

        inis -= 2;
        cout << endl;
    }
}

int main() {
    int n = 5;
    print19(n);
    return 0;
}
