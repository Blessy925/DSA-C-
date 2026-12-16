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

    // normal range based loop
    for(int x : v){
        cout << x << " ";
    }

    cout << endl;

    //for loop accessing through indexes
    for(int i = 0; i < v.size(); i ++){  // size() starts from 1
        cout << v[i] << " ";
    }

    cout << endl;

    for(auto it = v.begin(); it != v.end(); it++){
        cout << *it << " ";
    }
    cout << endl;

    // copy of vector to another vector
    vector<int>v2(v); 

    for(int y : v2){
        cout << y << " ";
    }
    cout << endl;

    // begin and end() inbuilt functions
    cout<< *v2.begin() <<" "<< *(v2.end()-1);
    cout << endl;
    // removing elements
    v2.erase(v2.begin(), v2.begin()+2);

    for(int z : v2){
        cout<< z << " ";
    }
}

void explainlist(){
    list <int> l = {1,2,3,45,6,7};
    l.push_back(10);
    l.push_front(20);
    l.emplace_back(8);
    l.emplace_front(3);

    for(int x : l){
        cout<< x << " ";
    }
}

void explainset(){
    set <int> s = {1,2,3,4,5,5,6};

    s.insert(7);
    s.insert(6);


    for(int x : s){
        cout << x << " ";
    }
    cout << endl;

    //finding elements
    auto it = s.find(5);

    if(it != s.end()){
        cout << *it << " "<< "found!!";
    }else{
        cout << "not found!!";
    }
    cout<< endl;

    s.erase(2);
    s.erase(s.begin() , s.find(4));

    cout<< s.count(2) ;
    cout<< endl;

    for(int y :s){
        cout << y <<" ";
    }


}

void explainmap(){
    map <int,int> m = {{1,2},{3,3},{4,5}};

    for(auto x : m){
        cout << x.first<<" "<<x.second<<" ";
    }

    map <int , pair<int,int>>
}


int main(){
    explainmap();
}
