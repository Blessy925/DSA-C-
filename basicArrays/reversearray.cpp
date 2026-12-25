#include<bits/stdc++.h>

using namespace std;

class solution{

    public:
       
        void reversearray(const vector<int>& nums){
            int n = nums.size();

            for(int i = n-1 ; i >= 0 ; i-- ){
                cout<<nums[i]<<" ";
            }
        }
};

#include <bits/stdc++.h>
using namespace std;

class arrays {
public:
    void reverse(int arr[], int n) {

        int p1 = 0;
        int p2 = n - 1;

        while (p1 < p2) {

            int temp = arr[p1];
            arr[p1] = arr[p2];
            arr[p2] = temp;

            p1++;
            p2--;
        }
    }
};

int main() {

    int array[] = {1, 2, 3, 4, 5};
    int n = 5;

    cout << "Given Array: ";

    for (int x : array) {
        cout << x << " ";
    }

    cout << endl;

    arrays obj;

    cout << "Reverse Array: ";

    obj.reverse(array, n);

    for (int y : array) {
        cout << y << " ";
    }

    return 0;
}