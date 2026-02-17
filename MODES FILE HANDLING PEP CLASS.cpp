#include<iostream>
#include<fstream>
using namespace std;
int main(){
	fstream file("data.txt",ios::in|ios::out|ios::trunc);
	string word;
	file<<"world";
	file.seekg(0);
	file>>word;
	cout<<word;
}