#include<iostream>
#include<vector>
#include<list>
using namespace std;
#include<algorithm>
int main(){
	vector<int> v = {1,2,3,4,5,6,4,4,6};
	list<int> l(v.begin(), v.end());
	for(auto i:l){
		cout<<i<<" ";
	}
	cout<<endl;
	l.remove(4);
	for(auto i:l){
		cout<<i<<" ";
	}
	cout<<endl;
	return 0;
}