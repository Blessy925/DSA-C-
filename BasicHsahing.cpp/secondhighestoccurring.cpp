
#include <bits/stdc++.h>
using namespace std;

class Solution{

    public:

        int secondHighestOccurringElement(vector<int> arr){

            if(arr.empty()){
                return -1;
            }

            bool hashighest = false;
            bool hassecond = false;

            int highestfrequency = 0;
            int highestelement = 0;

            int secondfrequency = 0;
            int secondelement = 0;

            for(int i = 0; i< arr.size(); i++){
                bool alreadycounted = false;

                for(int j = 0; j<i;j++){
                    if(arr[j] == arr[i]){
                        alreadycounted = true;
                        break;
                    }
                }
                if(alreadycounted){
                    continue;
                }

                int currentfrequency = 0;

                for(int j = 0; j < arr.size(); j++){
                    if(arr[j] == arr[i]){
                        currentfrequency++;
                    }
                }
                int currentelement = arr[i];

                if(!hashighest){
                    highestfrequency = currentfrequency;
                    highestelement = currentelement;
                    hashighest = true;
                }
                else if(currentfrequency > highestfrequency){
                    secondfrequency = highestfrequency;
                    secondelement = highestelement;
                    hassecond = true;

                    highestfrequency = currentfrequency;
                    highestelement = currentelement;
                }

                else if(currentfrequency == highestfrequency){
                    if(currentelement < highestelement){
                        highestelement = currentelement;

                    }

                }
                else{
                    if(!hassecond || currentfrequency > secondfrequency || currentfrequency == secondfrequency && currentelement < secondelement){
                        secondfrequency = currentfrequency;
                        secondelement = currentelement;
                        hassecond = true;
                    }

                }
            }
            if(!hassecond){
                return -1;
            }
            return secondelement;
        }
};

class hashing{
    public:

      int secondoccurringelement(vector<int> arr){

        unordered_map <int,int> frequency;

        for(int value : arr){
            frequency[value]++;
        }

        bool hashighest = false;
        bool hassecond = false;

        int highestfrequency = 0;
        int highestelement = 0;

        int secondfrequency = 0;
        int secondelement = 0;

        for(auto entry : frequency){
            int currentelement = entry.first;
            int currentfrequency = entry.second;

            if(!hashighest){
                highestfrequency = currentfrequency;
                highestelement = currentelement;
                hashighest = true;
            }
            else if(currentfrequency > highestfrequency){
                secondfrequency = highestfrequency;
                secondelement  = highestelement;
                hassecond = true;

                highestfrequency = currentfrequency;
                highestelelment = currentelement;
            }
            else if(currentfrequency == highestfrequency){
                if(currentelement < highestelement){
                    highestelement = currentelement;
                }
            }
            else{
                if(!hassecond || currentfrequency > secondfrequency || currentfrequency == secondfrequency && currentelement < secondelement){
                    secondfrequency = currentfrequency;
                    secondelement = currentelement;
                    hassecond = true;
                }
            }
        }

        if(!hassecond){
            return -1;
        }
        return secondelement;

      }
}
int main() {

    vector<int> arr = {1, 1, 2, 2, 2, 3, 3, 3, 4};

    hashing solution;

    int answer = solution.secondHighestOccurringElement(arr);

    cout << answer << "\n";

    return 0;
}
