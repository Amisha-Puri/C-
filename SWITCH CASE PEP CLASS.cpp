#include<iostream>
using namespace std;
int main(){
	char choices;
	cout<<"Enter A for user dashboard\n";
	cout<<"Enter B for admin dashboard\n";
	cout<<"Enter C for Exiting \ n ";
	cout<<"Enter your choice: \n";
	cin>>choices;
	switch(choices){
		case 'A':
			cout<<"Your are at User Dashboard.\n.";
			break;
		case 'B':
			cout<<"You are at Admin Dashboard.\n ";
			break;
		case 'C':
			cout<<"Exiting the program";
			break;
		defaut:
			cout<<"Please enter the correct choice\n";
			break;
	}
}