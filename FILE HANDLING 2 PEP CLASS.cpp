#include<iostream>
#include<fstream>
using namespace std;
int main(){
	ifstream fin;
	fin.open("text.txt");
	if(!fin){
		cout<<"file not exist "<<endl;
	}
	string s;
	while(getline(fin,s)){
		cout<<s<<endl;
	}
	return 0; 
}