#include<iostream>
#include<fstream>
using namespace std;
int main(){
	ofstream fout("numbers.txt");
	for(int i =0; i<=10;i++){
		fout<<i<<endl;
	}
	fout.close();
	cout<<"Numbers added to the file"<<endl;
	ifstream fin("numbers.txt");
	int n;
	cout<<"numbers written in the file"<<endl; 
	while(fin>>n){
		cout<<n<<endl;
	}
	fin.close();
	
}
