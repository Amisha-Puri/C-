#include<iostream>
using namespace std;
int main(){
	int row = 5;
	int col = 5;
	int i,j;
	/*for(int i = 0; i<row;i++){
		for(int j=1;j <= i;j++){
			cout<<"*";
		}
		cout<<"\n";
	}*/
	
	for(i=1;i<=5;i++)
	{
		for(j=5;j>=i;j--)
		{
			printf(" ");
		}
		for(j=1;j<=i;j++)
		{
			printf("* ");
		}
		printf("\n");
	}
}