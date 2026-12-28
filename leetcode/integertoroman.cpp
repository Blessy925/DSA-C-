#include<bits/stdc++.h>

using namespace std;

class solution{

    public:
      
        string  integertoroman(int num){

            int values[] = {1000,900,500,400,100,90,50,40,10,9,5,4,1};

            string symbols[] = {"M", "CM", "D", "CD", "C", "XC","L", "XL", "X", "IX", "V", "IV", "I"};

            string result = ""; 

            for(int i = 0; i < values[i]; i++){

                while(num >= values[i]){
                    result += symbols[i];
                    num -= values[i];

                }
            }
            return result;

        }
};

int main(){
    int num = 1994;
    solution obj;

    cout<< obj.integertoroman(num);
}

