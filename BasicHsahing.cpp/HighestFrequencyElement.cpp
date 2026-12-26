#include<bits/stdc++.h>

using namespace std;

class solution{

    public :

        int  highestfrequency(const vector<int>& arr){

            int answer = arr[0];
            int maxfrequency = 0;

            for(int i = 0; i <= arr.size() - 1; i++){
                int currentfrequency = 0;

                for(int j = i+1; j < arr.size(); j++){

                    if(arr[j] == arr[i]){
                        currentfrequency ++;
                    }

                    if(currentfrequency > maxfrequency || currentfrequency == maxfrequency && arr[i] < answer){

                        currentfrequency = maxfrequency;
                        arr[i] = answer;
                    }
                }
            }
            return answer;
        } 
}

