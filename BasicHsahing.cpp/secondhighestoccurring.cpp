#include<bits/stdc++.h>

using namespace std;

class solution{
    public:
     
        int secondlargest(vector<int> arr){

            if(arr.empty()){
                return - 1;
            }

            bool hashighest = false;
            bool hassecond = false;

            int highest = 0;
            int second = 0;
            int firstelement = 0;
            int secondelement = 0;

            for(int i = 0; i< arr.size(); i++){
                bool alreadycounted = 0;

                for(int j = 0; j<i; j++){

                    if(arr[j] == arr[i]){

                        alreadycounted = true;
                        break;

                    }
                }
                if(alreadycounted){
                    continue;
                }

                int currentfrequency = 0;

                for(int j =0; j< arr.size(); j++){
                    if(arr[j] == arr[i]){
                        currentfrequency++;

                    }
                }

                int currentelement;

                if(!hashighest){
                    highest = currentfrequency;
                    firstelement = currentelement;
                    hashighest = true;
                }
                else if(currentfrequency > highest){
                    second = highest;
                    firstelement = currentelement;
                    hassecond = true;

                    highest = currentfrequency;
                    highestelement = currentelement;
                }
            }
            

        }
}