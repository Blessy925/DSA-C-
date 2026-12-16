#include<bits/stdc++.h>

using namespace std;
void explainpair(){
    pair<int,int> p = {1,2};
    cout << p.first << endl;

    pair<int,pair<int,int>> p2 = {1,{2,3}};
    cout << p2.first << " " << p2.second.first << " " << p2.second.second << endl;

    pair<int,int> arr[] = {{1,2},{3,4},{5,6}};

    cout << arr[1].second << " " << arr[0].first;

}

void explainvector(){
    vector <int> v = {1,2,3,4,5};

    v.push_back(10);   
    v.push_back(2);
    v.emplace_back(45);

    for(int x :v){
        cout << x ; 
    }

    for(int it = v.begin(); it <= v.size()-1 ; it++){
        cout << it << " ";

    }

    for(auto it = v.begin(); it <= v.size()-1;it++){
        cout << *it << " ";
    }

}


int main(){
    explainvector();
}
