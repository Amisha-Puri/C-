#include<iostream>
#include<vector>
#include<algorithm>
#include<utility>
using namespace std;
bool cmp(pair<int, int> p1, pair<int, int> p2)
{
	if(p1.first == p2.first){
		return p1.second>p2.second;
	}
	return false;
}
int main(){
	vector<pair<int,int>> v;
	v.push_back({11,-1});
	v.push_back({11,12});
	v.push_back({11,-10});
	v.push_back({61,7});
	v.push_back({51,-10});
	v.push_back({21,2});
	sort(v.begin(),v.end(),cmp);
	for(auto i:v){
		cout<<i.first<<" "<<i.second<<endl;
	}
	return 0;
}