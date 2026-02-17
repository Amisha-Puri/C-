#include<iostream>
using namespace std;
//int main(){
//	int *arr[5]= new arr[0];
//	int *arr = {0,1,2,3,4};
//	for(int i = 0;i<5 ; i++){
//		cout<<arr[i]<<endl;
//	}
//	delete arr[5];
//}
class geeks{
	public:
	void add(int a, int b){
		cout<<"add: "<<a+b<<endl;
	}
	void add(double a, double b){
		cout<<"add: "<<a+b<<endl;
	}
};
int main(){
	geeks gks;
	gks.add(2,3);
	gks.add(1000,3000);
	return 0;
	
}