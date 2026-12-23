#include<bits/stdc++.h>

using namespace std;

class solution{
    public:
    int sum = 0;
       
      bool isperfect(int n){
        if(n <= 1){
            return false;
        }

        for(int i = 1; i*i <= n; i++){
            if(n%i == 0){
                if(i * i == n){
                    return sum += i;
                }
                return sum += i + (n/i);
                
            }

        }
        return sum == n;
      }
};

int main(){
    int n ;
    cin>> n;

    solution obj;

    cout<< (obj.isperfect(n) ? "true" : "false") << endl;
}