//#include<iostream>
////#include<pair>
//#include<utility>
//using namespace std;
//int main(){
//	pair<string, pair<int, int>> p = {"FIRSTPAIR",{10,5}};
//	cout<<"first"<<p.first;
//	cout<<endl;
////	cout<<"second"<<p.second;
//	
#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<pair<int,int>> v;

    v.push_back({1, 10});
    v.push_back({2, 20});
    v.push_back({3, 30});
    v.push_back({4, 40});
    v.push_back({5, 50});

    for (auto p : v)
        cout << p.first << " " << p.second << endl;

    return 0;
}
