#include<iostream>
using namespace std;
#include<algorithm>
#include<vector>
#include<set>
int main(){
	vector<int> v = {11,22,33,44,55,4,6,6};
	set<int> st;
	for(auto i:v){
		st.insert(i);
	}
	if(st.count(33)){
		cout<<"element is present in the set";
	}
}