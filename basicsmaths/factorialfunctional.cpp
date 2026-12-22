#include<bits/stdc++.h>

using namespace std;

class solution{
    public:
       
    long long factorial(int n){
        if(n == 1){
            return 1;
        }
        return factorial(n) * factorial(n-1);
    }
};

int main(){
    int n;
    cin >> n;

    solution obj;

    cout<< obj.factorial(n) << endl;
}
