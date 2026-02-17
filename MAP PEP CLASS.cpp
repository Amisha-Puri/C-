#include<iostream>
#include<unordered_map>
using namespace std; 
int main(){
	unordered_map<int,int> mp;
	//mp[10]=14;
	mp.insert(13,13);
	for(auto i:mp){
		cout<<i.first<<endl;
		cout<<i.second<<endl;
	}
}