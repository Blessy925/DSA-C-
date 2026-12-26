#include<bits/stdc++.h>

using namespace std;

class solution{

    public:
    
        int highestfrequency(const vector<int>& arr){

            if(arr.empty()){
                return -1 ;
            }

            int answer = arr[0];
            int maxfrequency = 0;

            for(int i = 0 ; i < arr.size(); i++){
                int currentfrequency = 0;

                for(int j = 0 ; j<arr.size(); j++){
                    if(arr[j] == arr[i]){
                        currentfrequency++;
                    }

                    if(currentfrequency > maxfrequency || currentfrequency == maxfrequency && arr[i] < answer){

                        maxfrequency = currentfrequency;
                        answer = arr[i];
                    }


                }
            }
            return answer;
        }
};

class hashing{

    public:

        int highfrequency(const vector<int>& arr){

            unordered_map <int,int> frequency;

            int maxfrequency = 0;

            int answer = arr[0];

            for(int value : arr){

                int currentfrequency = ++frequency[value];

                if(currentfrequency > maxfrequency || currentfrequency == maxfrequency && value < answer){

                    maxfrequency = currentfrequency;
                    answer = value;
                }

            }

            
            return answer; 

        }
        
};

int main(){

    vector<int> nums = { 1,4,4,5,5,1};

    cout<<"Given Array: ";

    for(int x : nums){
        cout<< x <<" ";
    }

    cout<< endl;

    hashing obj;

    cout<<"Highest Frequency Element: " << obj.highfrequency(nums);
}

